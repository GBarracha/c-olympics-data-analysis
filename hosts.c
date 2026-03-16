#include <stdio.h> 
#include <stdlib.h>
#include <string.h>
#include "input.h"
#include "date.h"
#include "hosts.h"

Host hostCreate(char *gameSlug,Date game_end_date, Date game_start_date, char *game_location, char* game_name, char* game_season, int game_year) {
    Host host;
    strcpy(host.gameSlug, gameSlug);
    host.game_end_date = game_end_date;
    host.game_start_date = game_start_date;
    strcpy(host.game_name,game_name);
    strcpy(host.game_season,game_season);
    host.game_year = game_year;

    
    return host;
}