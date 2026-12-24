#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sqlite3.h"

#define DEFAULT_DB_NAME	"Songs.db"

char *DB_Specify(int argc, char **argv);

int main(int argc, char **argv)
{
	char * SongDBName = DB_Specify(argc, argv);
	return 0;
}

char *DB_Specify(int argc, char **argv)
{
	char *SongDBName;
	if(argc > 2)
	{
		fprintf(stderr, "Usage: %s [Database Name]\n", argv[0]);
		exit(EXIT_FAILURE);
	}
	else if(argc == 1)
	{
		SongDBName = DEFAULT_DB_NAME;
	}
	else if(argc == 2)
	{
		SongDBName = argv[1];
	}
	fprintf(stdout, "Song database name: %s\n", SongDBName);
	return SongDBName;
}