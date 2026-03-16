#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "import.h"
#include "input.h"
#include "hosts.h"
#include "date.h"




PtMap importAthletes(){
    FILE* stream = fopen("athletes.csv", "r");
    if(stream == NULL){
        printf("File not found!\n");
        return NULL;
    }
    PtMap map = mapCreate();
    char line[1024];
    while (fgets(line, 1024, stream))
    {

        char* tmp = strdup(line);
        
        char** tokens = splitString(tmp, 5, ";");
        

        int gamesParticipation = atoi(tokens[2]);
        int athleteBirth = atoi(tokens[4]);
        Athlete a = athleteCreate(tokens[0], tokens[1], gamesParticipation, tokens[3], athleteBirth);
        StringWrap id = stringWrapCreate(a.athleteID);
        mapPut(map, id, a);

	    free(tokens);
        free(tmp);
    }

    fclose(stream);

    return map;
}

PtList importMedals(){
    FILE* stream = fopen("medals.csv", "r");
    if(stream == NULL){
        printf("File not found!\n");
        return NULL;
    }
    PtList list = listCreate();
    int count = 0;
    char line[1024];
    while (fgets(line, 1024, stream))
    {

        char* tmp = strdup(line);
        
        char** tokens = splitString(tmp, 10, ";");
        
        char gender = tokens[3][0];
        char medalType = tokens[4][0];
        char participantType = tokens[5][0];
        Medal m = medalCreate(tokens[0], tokens[1], tokens[2], gender, medalType, participantType, tokens[7], tokens[8], tokens[9]);

        listAdd(list, count++, m);

	    free(tokens);
        free(tmp);
    }

    fclose(stream);

    return list;
}

PtHost importHost(int* ptSize){
    PtHost hosts = NULL;

     FILE* stream = fopen("hosts.csv", "r");
    if(stream == NULL){
        printf("File not found!\n");
        return NULL;
    }
   

    int count = 0;
    char line[1024];
    int lineNumber = 0;

    
    while (fgets(line, 1024, stream))
    {
        if(lineNumber == 0) {
            lineNumber++;
            continue;
        }
        char* tmp = strdup(line);
        
        char** tokens = splitString(tmp, 7, ";");
        Date d1 = createDate(tokens[1]);
        Date d2= createDate(tokens[2]);
        int game_year = atoi(tokens[6]);
        Host h = hostCreate(tokens[0], d1, d2, tokens[3], tokens[4], tokens[5],game_year);

        hosts = (PtHost)realloc(hosts,sizeof(Host)*(count+1));
        hosts[count++] = h;

	    free(tokens);
        free(tmp);
    }
    *ptSize = count;
    fclose(stream);

    return hosts;
}
