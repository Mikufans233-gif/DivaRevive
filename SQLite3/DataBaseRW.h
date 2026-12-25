#ifndef __DATABASERW_H__
#define __DATABASERW_H__

#include "sqlite3.h"
#define DEFAULT_DB_NAME	"Songs.db"
char *DB_Specify(int argc, char **argv);
void DatabaseCheck(sqlite3 *pDatabase, char *DBName);
#endif