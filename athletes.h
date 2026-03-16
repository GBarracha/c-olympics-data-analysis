/**
 * @file athletes.h
 * @author Gonçalo Barracha, Rodrigo Cardoso, Francisco Paz
 * @brief A structure to type athletes with all of the attributs
 * @version 0.1
 * @date 2024-06-21
 * 
 * @copyright Copyright (c) 2024
 * 
 */
#pragma once

#define MAX_ID_LENGTH 50
#define MAX_NAME_LENGTH 100
#define MAX_GAME_LENGTH 50

// athlete_id;athlete_full_name;games_participations;first_game;athlete_year_birth
typedef struct athlete {
char athleteID[MAX_ID_LENGTH]; // Identificador único do atleta
char athleteName[MAX_NAME_LENGTH]; // Nome do atleta
int gamesParticipations; // Número de jogos em que participou
char firstGame[MAX_GAME_LENGTH]; // O jogo em que participou pela primeira vez.
int athleteBirth;// Ano de nascimento
} Athlete;

typedef struct athlete* PtAthlete;

Athlete athleteCreate(char *athleteID, char *athleteName, int gamesParticipation, char *firstGame, int athleteBirth);

void athletePrint(PtAthlete a);