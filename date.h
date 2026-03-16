/**
 * @file date.h
 * @author Rodrigo Cardoso, Goncalo Barracha, Francisco Paz
 * @brief  A structure to type date with year,month and day.
 * @version 0.1
 * @date 2024-04-10
 * 
 * @copyright Copyright (c) 2024
 * 
 */
#pragma once
typedef struct date{
    int year;
    int month;
    int day;
    int hours;
    int minutes;
    int seconds;
}Date;

typedef Date* PtDate;

Date createDate(char* date);