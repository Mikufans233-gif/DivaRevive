#ifndef __WINDOW_H__
#define __WINDOW_H__
#include "SDL3/SDL.h"
#include "SDL3/SDL_main.h"

#define MAIN_WINDOWNAME "DivaRevive Test ver."


typedef struct
{
    SDL_Window *pWindow;
    SDL_Renderer *pRenderer;
    SDL_Surface *pSurface;
    int Height;
    int Width;
    char *WindowName;
}   WindowSet;

void WindowInit(WindowSet *pWindowSet);
void ShowWindow(WindowSet *pWindowSet);
void CloseWindow(WindowSet *pWindowSet);

#endif