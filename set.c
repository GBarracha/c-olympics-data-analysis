#include "set.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

#define INITIAL_CAPACITY 20


typedef struct setImpl {
    SetElem* elements;
    int size;
    int capacity;
}SetImpl;

static bool ensureCapacity(PtSet set) {
	if (set->size == set->capacity) {
		int newCapacity = set->capacity * 2;
		SetElem* newArray = (SetElem*) realloc( set->elements, 
								newCapacity * sizeof(SetElem) );
		
		if(newArray == NULL) return false;

		set->elements = newArray;
		set->capacity = newCapacity;
	}
	
	return true;
}
PtSet setCreate() {
    PtSet set = (PtSet)malloc(sizeof(SetImpl));
    set->size = 0;
    set->capacity = INITIAL_CAPACITY;
    set->elements = (char **)malloc(set->capacity * sizeof(SetElem));
    return set;
}

int setAdd(PtSet set, SetElem element) {
    if (setContains(set, element)) return 0;

    if (set->size == set->capacity) {
        set->capacity *= 2;
        set->elements = (SetElem*)realloc(set->elements, set->capacity * sizeof(SetElem));
    }

    if(!ensureCapacity(set)) return SET_NO_MEMORY;
    set->elements[set->size] = strdup(element);
    set->size++;
    return 1;
}

int setRemove(PtSet set, SetElem element) {
    for (int i = 0; i < set->size; i++) {
        if (strcmp(set->elements[i], element) == 0) {
            free(set->elements[i]);
            set->elements[i] = set->elements[set->size - 1];
            set->size--;
            return 1;
        }
    }
    return 0;
}

int setContains(PtSet set, SetElem element) {
    for (int i = 0; i < set->size; i++) {
        if (strcmp(set->elements[i], element) == 0) {
            return 1;
        }
    }
    return 0;
}

int setSize(PtSet set,int* size) {
    *size = set->size;
    return 1;
}

int setSubset(PtSet set1, PtSet set2) {
    for (int i = 0; i < set1->size; i++) {
        if (!setContains(set2, set1->elements[i])) {
            return 0;
        }
    }
    return 1;
}

bool setEmpty(PtSet set) {
    return set->size == 0;
}

void setClear(PtSet set) {
    for (int i = 0; i < set->size; i++) {
        free(set->elements[i]);
    }
    set->size = 0;
}

SetElem* setValues(PtSet set) {
    SetElem *values = (SetElem *)malloc(set->size * sizeof(SetElem));
    for (int i = 0; i < set->size; i++) {
        values[i] = strdup(set->elements[i]);
    }
    return values;
}

void setPrint(PtSet set) {
    printf("{");
    for (int i = 0; i < set->size; i++) {
        printf("%s", set->elements[i]);
        if (i < set->size - 1) {
            printf(", ");
        }
    }
    printf("}\n");
}

int setDestroy(PtSet* ptset) {
    PtSet set = *ptset;
	if (set == NULL) return SET_NULL;

	free(set->elements);
	free(set);

	*ptset = NULL;

	return SET_OK;
}