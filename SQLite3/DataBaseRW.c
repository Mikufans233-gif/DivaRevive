#include "DataBaseRW.h"
#include "sqlite3.h"
#include <stdlib.h>
#include <stdio.h>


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

void DatabaseCheck(sqlite3 *pDatabase, char * DBName)
{
    // check database and create (if not exist) tables

	int Status = sqlite3_open(DBName, &pDatabase);

	if(Status != SQLITE_OK)
	{
		fprintf(stderr, "Error: %s", sqlite3_errmsg(pDatabase));
	}
	else
	{
		fprintf(stdout, "Database %s successfully opened.\n", DBName);
	}
}
