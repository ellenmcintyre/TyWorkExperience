/* serverwatch.c
   Reads a server log (CSV) and reports on how healthy each server is.
   Name:
   Date:
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LOG_FILE    "server_log.csv"
#define MAX_RECORDS 1000
#define MAX_SERVERS 10

typedef struct {
    char time[20];
    char server[10];
    char level[10];
    int  ms;
    char message[100];
} Record;

typedef struct {
    char name[10];
    int  lines;
    int  warn;
    int  error;
    long total_ms;
} ServerStats;


/* ===== FUNCTIONS GO HERE (above the MAIN PROGRAM line) ===== */


/* ===== MAIN PROGRAM (new lines go before return 0) ===== */
int main(void)
{
    Record records[MAX_RECORDS];

    return 0;
}
