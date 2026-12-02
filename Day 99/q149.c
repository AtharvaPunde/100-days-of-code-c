/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 99  Question: 149
*
* PROBLEM STATEMENT:
Q149: Allocate structure memory dynamically using malloc() and print the details.
*/

#include <stdio.h>
#include <stdlib.h>
struct Student
{
    char name[100];
    int roll, marks;
};
int main()
{
    struct Student *s = (struct Student *)malloc(sizeof(struct Student));
    if (s == NULL)
        return 1;
    scanf("%99s%d%d", s->name, &s->roll, &s->marks);
    printf("Name: %s | Roll: %d | Marks: %d", s->name, s->roll, s->marks);
    free(s);
    return 0;
}
