/**
 * @file operations.h
 * @author Gonçalo Barracha, Rodrigo Cardoso, Francisco Paz
 * @brief Module containing various functions related to Olympic athlete data management and analysis.
 * This module provides functionalities to manipulate and analyze data related to Olympic athletes,
 * including filtering athletes by age or year, displaying statistics per game edition, listing
 * all disciplines and countries with their respective medal counts, and other operations.
 * It includes sorting algorithms such as quicksort for athlete data organization.
 * @version 0.1
 * @date 2024-06-21
 * 
 * @copyright Copyright (c) 2024
 * 
 */

#pragma once

#include "map.h"
#include "athletes.h"
#include "set.h"
#include "list.h"

/**
 * @brief Partitions the array for the quicksort algorithm.
 *
 * This function takes the last element as pivot, places the pivot element at its correct position
 * in sorted array, and places all smaller (smaller than pivot) to left of pivot and all greater
 * elements to right of pivot.
 *
 * @param arr Pointer to the array of Athlete structures.
 * @param low Starting index.
 * @param high Ending index.
 * @return Index of the pivot.
 */
int partition(Athlete *arr,int low,int high);

/**
 * @brief Swaps two Athlete structures.
 *
 * This function swaps the values of two Athlete structures.
 *
 * @param a Pointer to the first Athlete structure.
 * @param b Pointer to the second Athlete structure.
 */
void swap(Athlete *a,Athlete *b);

/**
 * @brief Sorts an array of Athlete structures using quicksort.
 *
 * This function implements the quicksort algorithm to sort an array of Athlete structures
 * based on their names.
 *
 * @param arr Pointer to the array of Athlete structures.
 * @param low Starting index.
 * @param high Ending index.
 */
void quickSort(Athlete *arr,int low,int high);

/**
 * @brief Prints an array of Athlete structures in a paginated format.
 *
 * This function sorts the array of Athlete structures and prints them in pages of 50 athletes
 * each, allowing the user to navigate through the pages.
 *
 * @param arr Pointer to the array of Athlete structures.
 * @param arrSize Size of the array.
 */
void athletePrintArrayPaginated(Athlete *arr, int arrSize);

/**
 * @brief Extracts the last 4 characters from a string.
 *
 * This function copies the last 4 characters of the input string to the result string.
 *
 * @param string The input string.
 * @param resultado The string to store the result.
 */
void extractLast4(char *string, char *resultado);

/**
 * @brief Retrieves athletes who were under a specific age during their first game.
 *
 * This function searches through a map of Athlete structures and retrieves all athletes who
 * were under the specified age during their first game.
 *
 * @param map The map containing Athlete structures.
 * @param age The age to filter athletes by.
 * @param copySize Pointer to an integer to store the size of the resulting array.
 * @return Pointer to an array of Athlete structures who were under the specified age during their first game.
 */
Athlete* showAge(PtMap map, int age, int *copySize);

/**
 * @brief Creates an array of athletes who competed in the specified year.
 * 
 * This function retrieves and displays the data of athletes who were born in the year
 * specified by the user. It searches through a collection of athletes to find matches
 * based on their birth year.
 * 
 * @param map Map containing the athletes.
 * @param year Year to filter by.
 * @param copySize Pointer to store the size of the returned array.
 * @return Athlete* Array of athletes who competed in the specified year. The caller is responsible for freeing the memory.
 */
Athlete* showYear(PtMap map, int year, int *copySize);

/**
 * @brief Displays statistics of athletes for a specific game edition.
 * 
 * This function retrieves and displays statistics for a specific edition of the Olympic Games,
 * identified by the user-provided game slug It shows:
 *  - The number of athletes who participated in that edition of the games for the first time.
 *  - The number of athletes who participated only in that edition of the games.
 * 
 * @param map Map containing the athletes.
 * @param game_slug Identifier of the game edition for which the statistics will be displayed.
 */
void athletesStats(PtMap map,char *game_slug);

/**
 * @brief Displays all disciplines of medals
 * 
 * This function iterates through the medals data to identify all unique disciplines.
 * For each discipline, it counts the number of Olympic editions in which it has occurred
 * and displays this information.
 * 
 * @param medals 
 */
void listAllDisciplines(PtList medals);

/**
 * @brief Change characters to Upper Case
 * 
 * @param str String to change
 */
void toUpperCase(char *str);

/**
 * @brief Lists all countries and their medal counts, sorted by total medals (or gold medals) in ascending or descending order.
 * 
 * @param medals List containing the medals.
 * 
 * The user is prompted to input:
 *  - The sorting criterion: 'T' for total medals or 'G' for gold medals.
 *  - The sorting order: 'A' for ascending or 'D' for descending.
 */
void listAllCountries(PtList medals);

/**
 * @brief List all information about medals
 * 
 * This function retrieves and displays information for an athlete based on the athleteID
 * provided by the user. It shows the country the athlete represented, the editions in which 
 * they won medals, and for each edition, the medals won along with the respective disciplines.
 * 
 * @param medals 
 * @param athleteID 
 */
void medalsInfo(PtList medals, char *athleteID);