/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 96  Question: 146
*
* PROBLEM STATEMENT:
Q146: Create an Employee structure with a nested Date structure and print the details.
*/

#include <stdio.h>
struct Date
{
    int day, month, year;
};
struct Employee
{
    char name[100];
    int id;
    struct Date joining;
};
int main()
{
    struct Employee e;
    scanf("%99s%d%d%d%d", e.name, &e.id, &e.joining.day, &e.joining.month, &e.joining.year);
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d", e.name, e.id, e.joining.day,
           e.joining.month, e.joining.year);
    return 0;
}
