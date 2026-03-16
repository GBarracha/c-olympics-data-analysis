/**
 * @file hosts.h
 * @author Rodrigo Cardoso, Goncalo Barracha, Francisco Paz
 * @brief A structure to type host with all of the attributs.
 * @version 0.1
 * @date 2024-04-10
 * 
 * @copyright Copyright (c) 2024
 * 
 */
#pragma once
#include "date.h"

#define MAX_GAME 50
#define MAX_END_DATE 50
#define MAX_START_DATE 50
#define MAX_LOCATION 50
#define MAX_NAME 50
#define MAX_SEASON 50


typedef struct host {
    char gameSlug[MAX_GAME];/*Unique identifier of the Olympic game*/
    Date game_end_date;/*Date of end*/
    Date game_start_date;/*Date of start*/
    char game_location[MAX_LOCATION];/*Location of the Olympic game*/
    char game_name[MAX_NAME];/*City+year where the olympic game took place*/
    char game_season[MAX_SEASON];/*Season where the olympic game took place*/
    int game_year;/*Year when the olymplic game occurred*/
} Host;

typedef struct host* PtHost;

Host hostCreate(char *gameSlug,Date game_end_date, Date game_start_date, char *game_location, char* game_name, char* game_season, int game_year);

