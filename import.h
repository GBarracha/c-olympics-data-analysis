/**
 * @file import.h
 * @author Gonçalo Barracha, Rodrigo Cardoso, Francisco Paz
 * @brief Header file for importing data from CSV files into various data structures.
 * @version 0.1
 * @date 2024-06-21
 * 
 * @copyright Copyright (c) 2024
 * 
 */
#pragma once

#include "list.h"
#include "map.h"
#include "hosts.h"
#include "set.h"


/**
 * @brief Imports a list of medals from a CSV file.
 *
 *  This function reads data from the "medals.csv" file and stores it in a PtList.
 *  Each line in the CSV file represents a medal with various attributes such as
 *  gender, medal type, participant type, etc.
 *  @return PtList A list of medals imported from the CSV file.
 *  Returns NULL if the file could not be opened.
 * 
 */
PtList importMedals();

/**
* @brief Imports a map of athletes from a CSV file.
*   This function reads data from the "athletes.csv" file and stores it in a PtMap.
*   Each line in the CSV file represents an athlete with attributes such as
*   name, games participation, birth year, etc.
*   @return PtMap A map of athletes imported from the CSV file.
*   Returns NULL if the file could not be opened.
*/
PtMap importAthletes();

/**
 * @brief Imports a list of hosts from a CSV file.
 *
 * This function reads data from a CSV file containing information about the host cities 
 * of the Olympic Games and stores it in a PtHost. Each line in the CSV file represents 
 * a host with various attributes such as the year, city, and country of the host.
 *
 * @param ptSize Pointer to an integer where the function will store the number of hosts imported.
 * @return PtHost A list of hosts imported from the CSV file. 
 * Returns NULL if the file could not be opened.
 */
PtHost importHost(int *ptSize);