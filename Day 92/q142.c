/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 92  Question: 142
*
* PROBLEM STATEMENT:
Q142: Store details of five students in an array of structures and print them.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll, marks;
};
int main()
{
    struct Student s[5];
    int i;
    for (i = 0; i < 5; i++)
        scanf("%99s%d%d", s[i].name, &s[i].roll, &s[i].marks);
    for (i = 0; i < 5; i++)
        printf("%s %d %d\n", s[i].name, s[i].roll, s[i].marks);
    return 0;
}
