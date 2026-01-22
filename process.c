#include <string.h>
#include "process.h"
#include "grade.h"

void calculate_result(struct Student *s)
{
    s->total = 0;
    for (int i = 0; i < MAX_SUB; i++)
    {
        s->total += s->marks[i];
    }
    s->percentage = (s->total / 500.0) * 100;
    assign_grade(s);
}

void print_table(struct Student s[], int n, FILE *out)
{
    fprintf(out,"\n--------------------------------------------------------------------------\n");
    fprintf(out,"ID     Name       M1  M2  M3  M4  M5  Total  %%      Grade  CGPA\n");
    fprintf(out,"--------------------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) 
    {
        fprintf(out,"%-6s %-10s %3d %3d %3d %3d %3d %5d %6.2f %-6s %.2f\n",
            s[i].id, s[i].name,
            s[i].marks[0], s[i].marks[1], s[i].marks[2],
            s[i].marks[3], s[i].marks[4],
            s[i].total, s[i].percentage,
            s[i].grade, s[i].cgpa);
    }
}

void print_statistics(struct Student s[], int n, FILE *out)
{
    float sum = 0, max = s[0].percentage, min = s[0].percentage;
    int gradeCount[8] = {0}; // O, A+, A, B+, B, C, D, F
    for (int i = 0; i < n; i++) 
    {
        sum += s[i].percentage;
        if (s[i].percentage > max) 
        {
            max = s[i].percentage;
        }
        if (s[i].percentage < min) 
        {
            min = s[i].percentage;
        }
        if (!strcmp(s[i].grade, "O")) 
        {
            gradeCount[0]++;
        }
        else if (!strcmp(s[i].grade, "A+")) 
        {
            gradeCount[1]++;
        }
        else if (!strcmp(s[i].grade, "A")) 
        {
            gradeCount[2]++;
        }
        else if (!strcmp(s[i].grade, "B+")) 
        {
            gradeCount[3]++;
        }
        else if (!strcmp(s[i].grade, "B")) 
        {
            gradeCount[4]++;
        }
        else if (!strcmp(s[i].grade, "C")) 
        {
            gradeCount[5]++;
        }
        else if (!strcmp(s[i].grade, "D")) 
        {
            gradeCount[6]++;
        }
        else 
        {
            gradeCount[7]++;
        }
    }
    fprintf(out, "\n--- CLASS STATISTICS ---\n");
    fprintf(out, "Class Average Percentage : %.2f\n", sum / n);
    fprintf(out, "Highest Percentage       : %.2f\n", max);
    fprintf(out, "Lowest Percentage        : %.2f\n", min);
    fprintf(out, "\nGrade Distribution:\n");
    fprintf(out, "O  : %d\n", gradeCount[0]);
    fprintf(out, "A+ : %d\n", gradeCount[1]);
    fprintf(out, "A  : %d\n", gradeCount[2]);
    fprintf(out, "B+ : %d\n", gradeCount[3]);
    fprintf(out, "B  : %d\n", gradeCount[4]);
    fprintf(out, "C  : %d\n", gradeCount[5]);
    fprintf(out, "D  : %d\n", gradeCount[6]);
    fprintf(out, "F  : %d\n", gradeCount[7]);
}
