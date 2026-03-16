#include "operations.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <ctype.h>
#include "input.h"




void swap(Athlete *a, Athlete *b) {
    Athlete temp = *a;
    *a = *b;
    *b = temp;
}

int partition(Athlete *arr, int low, int high) {
    Athlete pivot = arr[high];
    int i = low - 1;

    for (int j = low; j <= high - 1; j++) {
        if (strcmp(arr[j].athleteName, pivot.athleteName) < 0) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}


void toUpperCase(char *str) {
    for (int i = 0; str[i]; i++) {
        str[i] = toupper(str[i]);
    }
}

void quickSort(Athlete *arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void athletePrintArrayPaginated(Athlete *arr, int arrSize){

    int const tamanho = 50;
    int pag = 0;

    quickSort(arr,0,arrSize-1);

    if(arrSize == 0) return;

    int totalPag = arrSize/tamanho;

    if(arrSize%tamanho != 0){
        totalPag++;
    }

    char option;
    do{
        printf("\n%d ATHLETES FOUND\n",arrSize);
        printf(" %40s  %60s  %6s  %22s  %10s\n", "ATHLETE ID","FULL NAME","PARTICIPATIONS","FIRST GAME","BIRTH YEAR");
        printf("===========================================================================================================================================================\n");
        for(int i = pag*tamanho; i < (pag+1)*tamanho && i < arrSize; i++){
            athletePrint(&arr[i]);
        }
        printf("\nPage %d de %d\n",pag+1,totalPag);
        printf("\nSHOWALL PAGINATED\n");
        printf("1. Next 50\n");
        printf("2. Return\n\n");
        readChar(&option);
        if(option == '1' && pag < totalPag-1){
            pag++;
        }
    }while(option != '2');
}

Athlete* showYear(PtMap map, int year, int *copySize){

    Athlete* arr = mapValues(map);

    if(map == NULL){
        printf("NULL");
    }
    int size;
    mapSize(map,&size);
    int count = 0;
    
    for(int i = 0; i < size; i++){
        Athlete a = arr[i];
        if(a.athleteBirth == year){
            arr[count++] = a;
        }
    }
    *copySize = count;
    if(count == 0){
        printf("Athlete data not available for this birth year <%d>\n",year);
    }
    return arr;
}


void extractLast4(char *string, char *resultado){
    int comprimento = strlen(string);
    strcpy(resultado, string + comprimento - 4);
}

Athlete* showAge(PtMap map, int age, int *copySize){

    Athlete* arr = mapValues(map);

    int count=0;
    Athlete a;

    int size;
    mapSize(map,&size);
    
    for (int i = 0; i < size; i++){
        a = arr[i];
        
        char last4[100];
        extractLast4(a.firstGame,last4);
        int year = atoi(last4);
        
        if ((year - a.athleteBirth) < age && year > a.athleteBirth) {
            arr[count++] = a; 
        }
    }
    *copySize = count;
    if(count == 0){
        printf("No athletes found with less than <%d> years on their first participation.\n",age);
    }
    return arr;
}

void athletesStats(PtMap map, char *game_slug) {
    Athlete* arr = mapValues(map);
    int size;
    mapSize(map, &size);

    int firstParticipationCount = 0;
    int onlyParticipationCount = 0;
    int ageSum = 0;
    int ageCount = 0;

    for (int i = 0; i < size; i++) {
        Athlete a = arr[i];
        if (strcmp(a.firstGame, game_slug) == 0) {
            firstParticipationCount++;
            if (a.gamesParticipations == 1) {
                onlyParticipationCount++;
            }

            if (a.athleteBirth != 0) {
                char last4[100];
                extractLast4(a.firstGame, last4);
                int year = atoi(last4);
                int age = year - a.athleteBirth;
                ageSum += age;
                ageCount++;
            }
        }
    }

    if (firstParticipationCount == 0) {
        printf("Edition Game data not available.\n");
        free(arr);
        return;
    }

    double averageAge = ageCount ? (double)ageSum / ageCount : 0.0;
    printf("Number of athletes who participated for the first time: %d\n", firstParticipationCount);
    printf("Number of athletes who participated only in this edition: %d\n", onlyParticipationCount);
    printf("Average age of athletes who participated for the first time: %.2f\n", averageAge);

    free(arr);
}

void listAllDisciplines(PtList medals) {
    int size;
    listSize(medals, &size);

    if (size == 0) {
        printf("Please load medal data first\n");
        return;
    }

    PtSet disciplinesSet = setCreate();

    for (int i = 1; i < size; i++) {
        Medal medal;
        listGet(medals, i, &medal);
        char *discipline = strtok(medal.discipline, ";");

        setAdd(disciplinesSet, discipline);
        
    }
    int numDisciplines;
    setSize(disciplinesSet,&numDisciplines);
    char **disciplineArray = setValues(disciplinesSet);
    int *editionCounts = (int *)calloc(numDisciplines, sizeof(int));

    for (int i = 0; i < size; i++) {
        Medal medal;
        listGet(medals, i, &medal);
        
        char *discipline = strtok(medal.discipline, ";");

        int index = -1;
        for (int j = 0; j < numDisciplines; j++) {
            if (strcmp(discipline, disciplineArray[j]) == 0) {
                index = j;
                break;
            }
        }

        if (index != -1) {
            editionCounts[index]++;
        }
    }

    for (int i = 0; i < numDisciplines - 1; i++) {
        for (int j = 0; j < numDisciplines - i - 1; j++) {
            if (strcmp(disciplineArray[j], disciplineArray[j + 1]) > 0) {
                char *tempDiscipline = disciplineArray[j];
                disciplineArray[j] = disciplineArray[j + 1];
                disciplineArray[j + 1] = tempDiscipline;

                int tempCount = editionCounts[j];
                editionCounts[j] = editionCounts[j + 1];
                editionCounts[j + 1] = tempCount;
            }
        }
    }

    for (int i = 0; i < numDisciplines; i++) {
        printf("Discipline:%30s  | Edition Numbers: %20d \n", disciplineArray[i], editionCounts[i]);
    }

    free(editionCounts);
    free(disciplineArray);
    setDestroy(&disciplinesSet);
}


void listAllCountries(PtList medals) {
    int size;
    listSize(medals, &size);

    if (size == 0) {
        printf("Please load medal data first.\n");
        return;
    }

    PtSet countrySet = setCreate();

    for (int i = 0; i < size; i++) {
        Medal medal;
        listGet(medals, i, &medal);
        char country[100];
        strcpy(country, medal.country);
        char *countryName = strtok(country, ";");

        setAdd(countrySet, countryName);
    }

    int numCountries;
    setSize(countrySet, &numCountries);

    char **countriesArray = setValues(countrySet);
    int *goldCount = (int *)calloc(numCountries, sizeof(int));
    int *silverCount = (int *)calloc(numCountries, sizeof(int));
    int *bronzeCount = (int *)calloc(numCountries, sizeof(int));
    int *totalCount = (int *)calloc(numCountries, sizeof(int));

    for (int i = 0; i < size; i++) {
        Medal medal;
        listGet(medals, i, &medal);

        char country[100];
        strcpy(country, medal.country);
        char *countryName = strtok(country, ";");
        int index = -1;

        for (int j = 0; j < numCountries; j++) {
            if (strcmp(countryName, countriesArray[j]) == 0) {
                index = j;
                break;
            }
        }

        if (index != -1) {
            totalCount[index]++;
            if (medal.medalType == 'G') {
                goldCount[index]++;
            } else if (medal.medalType == 'S') {
                silverCount[index]++;
            } else if (medal.medalType == 'B') {
                bronzeCount[index]++;
            }
        }
    }

    char sortBy;
    bool ascending;

    printf("Do you want to sort by total number of medals <T> or by gold medals <G>?");
    readChar(&sortBy);
    toUpperCase(&sortBy);

    printf("Do you want ascending <C> or descending <D> order? ");
    char order;
    readChar(&order);
    toUpperCase(&order);
    ascending = (order == 'C');

    for (int i = 0; i < numCountries - 1; i++) {
        for (int j = 0; j < numCountries - i - 1; j++) {
            bool condition;
            if (sortBy == 'T') {
                if (totalCount[j] == totalCount[j + 1]) {
                    condition = ascending ? (strcmp(countriesArray[j], countriesArray[j + 1]) > 0)
                                          : (strcmp(countriesArray[j], countriesArray[j + 1]) < 0);
                } else {
                    condition = ascending ? (totalCount[j] > totalCount[j + 1])
                                          : (totalCount[j] < totalCount[j + 1]);
                }
            } else {
                condition = ascending ? (goldCount[j] > goldCount[j + 1])
                                      : (goldCount[j] < goldCount[j + 1]);
            }

            if (condition) {
                char *tempCountry = countriesArray[j];
                countriesArray[j] = countriesArray[j + 1];
                countriesArray[j + 1] = tempCountry;

                int tempCount = totalCount[j];
                totalCount[j] = totalCount[j + 1];
                totalCount[j + 1] = tempCount;

                tempCount = goldCount[j];
                goldCount[j] = goldCount[j + 1];
                goldCount[j + 1] = tempCount;

                tempCount = silverCount[j];
                silverCount[j] = silverCount[j + 1];
                silverCount[j + 1] = tempCount;

                tempCount = bronzeCount[j];
                bronzeCount[j] = bronzeCount[j + 1];
                bronzeCount[j + 1] = tempCount;
            }
        }
    }

    for (int i = 0; i < numCountries; i++) {
        printf("Country: %50s | Total Medals: %20d | Gold: %10d | Silver: %10d | Bronze: %10d\n",
               countriesArray[i], totalCount[i], goldCount[i], silverCount[i], bronzeCount[i]);
    }

    free(goldCount);
    free(silverCount);
    free(bronzeCount);
    free(totalCount);
    setDestroy(&countrySet);
    free(countriesArray);
}

void medalsInfo(PtList medals,char *athleteID) {
    int size;
    listSize(medals, &size);
    bool found = false;

    for (int i = 0; i < size; i++) {
        Medal medal;
        listGet(medals, i, &medal);

        if (strcmp(medal.athleteID, athleteID) == 0) {
            if (!found) {
                printf("Country: %20s | Edition %20s | Medal: %20c | Discipline: %20s\n", medal.country, medal.game, medal.medalType, medal.discipline);
                found = true;
            }
        }
    }

    if (!found) {
        printf("Athlete <%s> did not win any medals.\n", athleteID);
    }
}

