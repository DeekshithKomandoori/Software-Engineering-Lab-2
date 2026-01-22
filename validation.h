#ifndef VALIDATION_H
#define VALIDATION_H

#include "student.h"

int validID(char id[]);
int uniqueID(struct Student s[], int count, char id[]);
int valid_name(char name[]);
int valid_marks(int m);

#endif
