#ifndef STUDENT_H
#define STUDENT_H

#define MAX_SUB 5
#define MAX_STUD 100

struct Student {
    char id[20];
    char name[50];
    int marks[MAX_SUB];
    int total;
    float percentage;
    char grade[3];
    float cgpa;
};

#endif
