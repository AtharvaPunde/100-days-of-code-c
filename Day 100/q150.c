/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 100  Question: 150
*
* PROBLEM STATEMENT:
Q150: Use a pointer to a structure to modify and display data with the arrow operator.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll, marks;
};
int main()
{
    struct Student s, *p = &s;
    scanf("%99s%d%d", p->name, &p->roll, &p->marks);
    printf("Modified Data: Name: %s | Roll: %d | Marks: %d", p->name, p->roll, p->marks);
    return 0;
}
