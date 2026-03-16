#include <stdio.h> 
#include <stdlib.h>
#include <string.h>
#include "input.h"
#include "athletes.h"
#include "medals.h"

Medal medalCreate(char *discipline, char *game, char *eventTitle, char gender, char medalType, char participantType, char *athleteId, char *country, char *countryCode) {
    Medal medal;
    strcpy(medal.discipline, discipline);
    strcpy(medal.game, game);
    strcpy(medal.eventTitle, eventTitle);
    medal.gender = gender;
    medal.medalType = medalType;
    medal.participantType = participantType;
    strcpy(medal.athleteID, athleteId);
    strcpy(medal.country, country);
    countryCode[3] = '\0';
    strcpy(medal.countryCode, countryCode);
    return medal;
}

void medalPrint(PtMedal m){
    printf(" %10s  %10s  %10s  %10c  %10c  %10c  %10s  %10s  %10s\n", m->discipline, m->game, m->eventTitle, m->gender, m->medalType, m->participantType, m->athleteID, m->country, m->countryCode);
}