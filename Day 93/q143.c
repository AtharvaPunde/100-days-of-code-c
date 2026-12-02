/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 93  Question: 143
*
* PROBLEM STATEMENT:
Q143: Find and print the student with the highest marks.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll, marks;
};
int main()
{
    struct Student s[100];
    int n, i, best = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%99s%d%d", s[i].name, &s[i].roll, &s[i].marks);
    for (i = 1; i < n; i++)
        if (s[i].marks > s[best].marks)
            best = i;
    printf("Topper: %s (Marks: %d)", s[best].name, s[best].marks);
    return 0;
}
