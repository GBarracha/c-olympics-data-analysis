/**
 * @file main.c
 * @author Rodrigo Cardoso,Goncalo Barracha,Francisco Paz
 * @brief An interface to manage informations from all Olympic Games seasons.
 * @version 0.2
 * @date 2024-05-26
 *
 * @copyright Copyright (c) 2024
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "input.h"
#include "list.h"
#include "map.h"
#include "import.h"
#include "operations.h"
#include "hosts.h"
#include "set.h"

void toUpperCaseM(char *str);
void help();
void loadAthletes(PtMap *athletes, int *sizeAthletes);
void loadMedals(PtList *medals, int sizeAthletes, int *sizeMedals);
void loadHosts(PtHost *hosts, int *sizeHosts);
void clearData(PtList *medals, PtMap *athletes);
void showAllAthletes(PtMap athletes, int sizeAthletes);
void showYearAthletes(PtMap athletes);
void showAgeAthletes(PtMap athletes);
void showAthletesStats(PtMap athletes);
void listDisciplines(PtList medals);
void listMedalsCountry(PtList medals);
void medalsInfos(PtList medals);

int main()
{
    bool quit = false;
    char command[20];

    PtList medals = listCreate();
    PtMap athletes = mapCreate();
    PtHost hosts = (PtHost)malloc(sizeof(Host));

    
    int sizeMedals;
    int sizeAthletes = 0;
    int sizeHosts = 0;

    while (!quit)
    {
        printf("\nPROMPT> ");
        readString(command, 20);
        toUpperCaseM(command);

        if (strcmp(command, "HELP") == 0)
        {
            help();
        }
        else if (strcmp(command, "QUIT") == 0)
        {
            quit = true;
        }
        else if (strcmp(command, "LOAD_A") == 0)
        {
            loadAthletes(&athletes, &sizeAthletes);
        }
        else if (strcmp(command, "LOAD_M") == 0)
        {
            loadMedals(&medals, sizeAthletes, &sizeMedals);
        }
        else if (strcmp(command, "LOAD_H") == 0)
        {
            loadHosts(&hosts, &sizeHosts);
        }
        else if (strcmp(command, "CLEAR") == 0)
        {
            clearData(&medals, &athletes);
        }
        else if (strcmp(command, "SHOW_ALL") == 0)
        {
            showAllAthletes(athletes, sizeAthletes);
        }
        else if (strcmp(command, "SHOW_YEAR") == 0)
        {
            showYearAthletes(athletes);
        }
        else if (strcmp(command, "SHOW_AGE") == 0)
        {
            showAgeAthletes(athletes);
        }
        else if (strcmp(command, "ATHLETES_STATS") == 0)
        {
            showAthletesStats(athletes);
        }
        else if (strcmp(command, "LIST_D") == 0)
        {
            listDisciplines(medals);
        }
        else if (strcmp(command, "MEDALS_COUNTRY") == 0)
        {
            listMedalsCountry(medals);
        }
        else if (strcmp(command, "MEDALS_INFO") == 0)
        {
            medalsInfos(medals);
        }
        else if (strcmp(command, "TOPN") == 0)
        {
            printf("Not implemented yet\n");
        }
        else if (strcmp(command, "HISTOGRAM") == 0)
        {
            printf("Not implemented yet\n");
        }
        else
        {
            printf("Unknown Command!\n");
        }
    }

    printf("Bye!\n");

    listDestroy(&medals);
    mapDestroy(&athletes);

    return EXIT_SUCCESS;
}

void toUpperCaseM(char *str)
{
    for (int i = 0; str[i]; i++)
    {
        str[i] = toupper(str[i]);
    }
}

void help()
{
    printf("Comandos disponiveis: LOAD_A, LOAD_M, LOAD_H, CLEAR, QUIT, SHOW_ALL, SHOW_YEAR, SHOW_AGE, ATHLETES_STATS, LIST_D, MEDALS_COUNTRY, MEDALS_INFO, TOPN, HISTOGRAM,\n");
}

void loadAthletes(PtMap *athletes, int *sizeAthletes)
{
    *athletes = importAthletes();
    mapSize(*athletes, sizeAthletes);
    printf("<%d> athletes records imported\n", *sizeAthletes);
}

void loadMedals(PtList *medals, int sizeAthletes, int *sizeMedals)
{
    if (sizeAthletes == 0)
    {
        printf("Please load Athlete data first.\n");
    }
    else
    {
        *medals = importMedals();
        listSize(*medals, sizeMedals);
        printf("<%d> medals records imported\n", *sizeMedals);
    }
}

void loadHosts(PtHost *hosts, int *sizeHosts)
{
    *hosts = importHost(sizeHosts);
    printf("<%d> records imported\n", *sizeHosts);
}

void clearData(PtList *medals, PtMap *athletes)
{
    listDestroy(medals);
    mapDestroy(athletes);
}

void showAllAthletes(PtMap athletes, int sizeAthletes)
{
    Athlete *arr = mapValues(athletes);
    athletePrintArrayPaginated(arr, sizeAthletes);
    free(arr);
}

void showYearAthletes(PtMap athletes)
{
    int year;
    printf("Type year to search: ");
    readInteger(&year);
    int arrSize;
    Athlete *arr = showYear(athletes, year, &arrSize);
    athletePrintArrayPaginated(arr, arrSize);
    free(arr);
}

void showAgeAthletes(PtMap athletes)
{
    int age;
    printf("Type age to search: ");
    readInteger(&age);
    int arrSize;
    Athlete *arr = showAge(athletes, age, &arrSize);
    athletePrintArrayPaginated(arr, arrSize);
    free(arr);
}

void showAthletesStats(PtMap athletes)
{
    char game[20];
    printf("Enter the game edition: ");
    readString(game, 20);
    athletesStats(athletes, game);
}

void listDisciplines(PtList medals)
{
    listAllDisciplines(medals);
}

void listMedalsCountry(PtList medals)
{
    listAllCountries(medals);
}

void medalsInfos(PtList medals){
    char athleteID[50];
    printf("Enter AthleteID: \n");
    readString(athleteID,50);
    medalsInfo(medals,athleteID);
}