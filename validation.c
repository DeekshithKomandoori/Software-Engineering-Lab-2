#include <string.h>
#include <ctype.h>
#include "validation.h"

int validID(char id[])
{
    for (int i = 0; id[i]; i++)
    {
        if (!isalnum(id[i]))
        {
            return 0;
        }
    }
    return 1;
}

int uniqueID(struct Student s[], int count, char id[])
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(s[i].id, id) == 0)
        {
            return 0;
        }
    }
    return 1;
}

int valid_name(char name[])
{
    for (int i = 0; name[i]; i++)
    {
        if (!isalpha(name[i]))
        { 
            return 0;
        }
    }
    return 1;
}

int valid_marks(int m)
{
    return (m >= 0 && m <= 100);
}
