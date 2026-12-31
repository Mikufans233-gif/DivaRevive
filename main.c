#include "SDL3/SDL.h"
#include "SDL3_image/SDL_image.h"
#include "Layer.h"
#include <stdio.h>
#include <stdbool.h>

bool RunStatus = true;

int main(int argc, char **argv)
{
    // create a main window
    Window_t MainWindow = {
        .Width = 800,
        .Height = 600, 
        .flags = 0, 
        .Name = "DivaRevive",
        .RendererDrv = NULL
    };
    WindowInit(&MainWindow);

    SDL_RenderClear(MainWindow.pRenderer);
    // create a background linked to the main window
    Bg_t StartBackground = {
        .Color = {
            .r = 0xff, 
            .g = 0x88, 
            .b = 0x88, 
            .a = 0xff
        }, 
        .pBindWindow = (Window_t *)&MainWindow
    };

    SetBackgroundColor(&StartBackground);
    bool RenderResult;
    RenderResult = SDL_RenderPresent(MainWindow.pRenderer);
    SDL_RenderClear(MainWindow.pRenderer);

    // load a image
    Layer_t StartBackgroundImage = {
        .Image = {
            .ImagePath = "./StartImage.png"
        }, 
        .pBindWindow = &MainWindow, 
        .pTexture = NULL
    };
    SetImage(&StartBackgroundImage);
    SetLayerWindowCentered(&StartBackgroundImage);
    bool RenderRes;
    RenderRes = SDL_RenderTexture(MainWindow.pRenderer, \
        StartBackgroundImage.pTexture, NULL, \
        &StartBackgroundImage.Rectangle);
        /* NOTE: target in manual refers to the output area, 
        and the texture refers to the original image (just 
        what you referred before)*/
    if(!RenderRes)
    {
        fprintf(stderr, "Error %s\n", SDL_GetError());
    } 
    SDL_RenderPresent(MainWindow.pRenderer);
    SDL_RenderClear(MainWindow.pRenderer);
    SDL_DestroyTexture(StartBackgroundImage.pTexture);
    // hang on!
    while(RunStatus != false)
    {
        SDL_Event event;
        while(SDL_PollEvent(&event))
        {
            if(event.type == SDL_EVENT_QUIT)
            {
                RunStatus = false;
            }
        }
    }   

    SDL_Quit();
}