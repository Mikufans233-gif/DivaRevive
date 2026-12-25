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
	sqlite3 *pSongDataBase;
	Status = sqlite3_open(SongDBName, &pSongDataBase);

	if(Status != SQLITE_OK)
	{
		fprintf(stderr, "Error: %s", sqlite3_errmsg(pSongDataBase));
	}
	else
	{
		fprintf(stdout, "Database %s successfully opened.\n", SongDBName);
	}

	sqlite3_close(pSongDataBase);

	return 0;
}

