#include <iostream>
using namespace std;
#include "SDL.h"

#pragma comment(lib, "SDL2")
#pragma comment(lib, "SDL2main")

int X = 200;
int Y = 200;

int SDL_main(int argc, char* argv[])
{

	SDL_Init(SDL_INIT_EVERYTHING);
	//창 그리기
	SDL_Window* MyWindow = SDL_CreateWindow("Hello", 100, 100, 640, 480, SDL_WINDOW_SHOWN);

	//붓 생성
	SDL_Renderer* MyRender = SDL_CreateRenderer(MyWindow, -1, 0);

	
	while (true)
	{
		SDL_Event MyEvent;
		SDL_PollEvent(&MyEvent);

		if (MyEvent.type == SDL_KEYDOWN)
		{
			SDL_Keycode KeyCode = MyEvent.key.keysym.sym;

			if (KeyCode == SDLK_w)
			{
				Y--;
			}
			if (KeyCode == SDLK_s)
			{
				Y++;
			}
			if (KeyCode == SDLK_a)
			{
				X--;
			}
			if (KeyCode == SDLK_d)
			{
				X++;
			}
			if (KeyCode == SDLK_ESCAPE)
			{
				break;
			}
		}

		//GPU 한테 보낼 명령어 모음. 아직 안보냇음
		//배경 하양
		SDL_SetRenderDrawColor(MyRender, 255, 255, 255, 255);
		SDL_RenderClear(MyRender);

		//플레이어 빨강
		SDL_SetRenderDrawColor(MyRender, 255, 0, 0, 255);
		SDL_Rect PlayerRect = { X, Y, 20, 20 };
		//사각형 채우기
		SDL_RenderFillRect(MyRender, &PlayerRect);
		//보여줘
		SDL_RenderPresent(MyRender);

	}

	SDL_DestroyRenderer(MyRender);

	SDL_DestroyWindow(MyWindow);

	SDL_Quit();

	return 0;
}