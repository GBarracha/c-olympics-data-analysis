/**
 * @file set.h
 * @author Gonçalo Barracha, Rodrigo Cardoso, Francisco Paz
 * @brief Module implementing operations for an ADTSet structure.
 * This module provides various operations to manipulate and utilize an ADTSet structure,
 * which represents a set data structure. It includes functions for adding elements to the set,
 * removing elements, checking membership, performing set operations (union, intersection, difference),
 * and managing the set's contents. The module also includes internal algorithms for set manipulation
 * and organization, ensuring efficient data handling and retrieval.
 * @version 0.1
 * @date 2024-06-21
 * 
 * @copyright Copyright (c) 2024
 * 
 */

#include "setElem.h"
#include <stdbool.h>

#define SET_OK				0
#define SET_NULL			1
#define SET_NO_MEMORY		2
#define SET_EMPTY			3
#define SET_FULL			4
#define SET_REPEATED        5
#define SET_INVALID_ELEMENT 6
#define SET_INVALID_SUBSET  7

struct setImpl;

/** Definition of pointer to the  data stucture. */
typedef struct setImpl *PtSet;

/**
 * @brief Creates a new empty set.
 * 
 * @return PtSet Pointer to the created set.
 */
PtSet setCreate();

/**
 * @brief Adds an element to the set.
 * 
 * @param set Pointer to the set.
 * @param elem Element to be added.
 * @return int 0 on success, -1 if the element already exists (error).
 */
int setAdd(PtSet set, SetElem elem);

/**
 * @brief Removes an element from the set.
 * 
 * @param set Pointer to the set.
 * @param elem Element to be removed.
 * @return int 0 on success, -1 if the element is not found (error).
 */
int setRemove(PtSet set,SetElem elem);

/**
 * @brief Checks if an element is present in the set.
 * 
 * @param set Pointer to the set.
 * @param elem Element to be checked.
 * @return int 1 if present, 0 if not present.
 */
int setContains(PtSet set, SetElem elem);

/**
 * @brief Returns the number of elements in the set.
 * 
 * @param set Pointer to the set.
 * @param size Pointer to the variable that will receive the size of the set.
 * @return int Number of elements in the set.
 */
int setSize(PtSet set,int* size);

/**
 * @brief Checks if one set is a subset of another set.
 * 
 * @param set1 Pointer to the first set.
 * @param set2 Pointer to the second set.
 * @return int 1 if set1 is a subset of set2, 0 otherwise.
 */
int setSubset(PtSet set1, PtSet set2);

/**
 * @brief Checks if the set is empty.
 * 
 * @param set Pointer to the set.
 * @return int 1 if empty, 0 if not empty.
 */
bool setEmpty(PtSet set);

/**
 * @brief Removes all elements from the set.
 * 
 * @param set Pointer to the set.
 */
void setClear(PtSet set);

/**
 * @brief Returns an array with all elements of the set.
 * 
 * @param set Pointer to the set.
 * @param size Pointer to the variable that will receive the size of the array.
 * @return SetElem* Array containing the elements of the set.
 */
SetElem* setValues(PtSet set);

/**
 * @brief Prints the elements of the set.
 * 
 * @param set Pointer to the set.
 */
void setPrint(PtSet set);

/**
 * @brief Frees the resources associated with the set.
 * 
 * @param set Pointer to the set.
 * @return int 0 on success, -1 on error.
 */
int setDestroy(PtSet *set);