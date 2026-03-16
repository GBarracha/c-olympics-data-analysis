/**
 * @file stringWrap.h
 * @author Gonçalo Barracha, Rodrigo Cardoso, Francisco Paz
 * @brief Header file for managing strings in collections safely.
 * @version 0.1
 * @date 2024-06-21
 * 
 * @copyright Copyright (c) 2024
 * 
 */

#pragma once
#define STRING_MAX_LEN 100
typedef struct stringWrap {
char text[STRING_MAX_LEN];
} StringWrap;
StringWrap stringWrapCreate(char *str);