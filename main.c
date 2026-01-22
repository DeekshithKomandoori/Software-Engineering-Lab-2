#include <stdio.h>
#include "student.h"
#include "input.h"
#include "process.h"

int main()
{
    struct Student students[MAX_STUD];
    int count = 0;
    FILE *in = fopen("input.txt", "r");
    FILE *out = fopen("output.txt", "w");
    if (in == NULL || out == NULL) 
    {
        printf("Error opening file\n");
        return 1;
    }
    while (read_student(in, &students[count]) == 7) 
    {
        calculate_result(&students[count]);
        count++;
    }
    if (count > 0) 
    {
        print_table(students, count, out);
        print_statistics(students, count, out);
    }
    fclose(in);
    fclose(out);
    return 0;
}
