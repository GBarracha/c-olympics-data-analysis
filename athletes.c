#include <stdio.h> 
#include <stdlib.h>
#include <string.h>
#include "input.h"
#include "athletes.h"
#include "map.h"

Athlete athleteCreate(char *athleteID, char *athleteName, int gamesParticipation, char *firstGame, int athleteBirth) {
    Athlete athlete;
    strcpy(athlete.athleteID, athleteID);
    strcpy(athlete.athleteName, athleteName);
    athlete.gamesParticipations = gamesParticipation;
    strcpy(athlete.firstGame, firstGame);
    athlete.athleteBirth = athleteBirth;
    return athlete;
}

void athletePrint(PtAthlete a){
    printf(" %40s  %60s  %14d  %22s  %10d\n", a->athleteID, a->athleteName, a->gamesParticipations, a->firstGame, a->athleteBirth);
}
