#include "date.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "input.h"

Date createDate(char* date){
    Date d;
    char** tokens = splitString(date,2,"T");

    char** tokens1 = splitString(tokens[0], 3, "-");
    char** tokens2 = splitString(tokens[1],3,":");
    int year = atoi(tokens1[0]);
    int month = atoi(tokens1[1]);
    int day = atoi(tokens1[2]);
    int hours = atoi(tokens2[0]);
    int minutes = atoi(tokens2[1]);
    int seconds = atoi(tokens2[2]);
    d.year = year;
    d.month= month;
    d.day= day;
    d.hours = hours;
    d.minutes = minutes;
    d.seconds = seconds;

    free(tokens1);
    free(tokens2);
    free(tokens);

    return d;
}