#include "input.h"

int read_student(FILE *fp, struct Student *s)
{
    return fscanf(fp, "%s %s %d %d %d %d %d", s->id, s->name, &s->marks[0], &s->marks[1], &s->marks[2], &s->marks[3], &s->marks[4]);
}
