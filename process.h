#ifndef PROCESS_H
#define PROCESS_H

#include <stdio.h>
#include "student.h"

void calculate_result(struct Student *s);
void print_table(struct Student s[], int n, FILE *out);
void print_statistics(struct Student s[], int n, FILE *out);

#endif