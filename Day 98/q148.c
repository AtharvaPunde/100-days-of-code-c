/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 98  Question: 148
*
* PROBLEM STATEMENT:
Q148: Take two student structures as input and check whether they are identical.
*/

#include <stdio.h>
#include <string.h>
struct Student
{
    char name[100];
    int roll, marks;
};
int main()
{
    struct Student a, b;
    scanf("%99s%d%d%99s%d%d", a.name, &a.roll, &a.marks, b.name, &b.roll, &b.marks);
    if (strcmp(a.name, b.name) == 0 && a.roll == b.roll && a.marks == b.marks)
        printf("Same");
    else
        printf("Different");
    return 0;
}
