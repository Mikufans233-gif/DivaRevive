#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sqlite3.h"
#include "SDL3/SDL.h"
#include "Window.h"
#include "DataBaseRW.h"

char *DB_Specify(int argc, char **argv);

int main(int argc, char **argv)
{
	int Status;
	char * SongDBName = DB_Specify(argc, argv);

	// open main window
	WindowSet MainWindowSet;	// main window for playing
	WindowInit(&MainWindowSet);
	ShowWindow(&MainWindowSet);
	char *ImagePath = "TestImage.bmp";
	MainWindowSet.pSurface = SDL_LoadJPG(ImagePath);

	SDL_Delay(2000);
	CloseWindow(&MainWindowSet);
	return 0;
}

