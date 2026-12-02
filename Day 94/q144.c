/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 94  Question: 144
*
* PROBLEM STATEMENT:
Q144: Write a function that accepts a structure as a parameter and prints its members.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll, marks;
};
void printStudent(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %d", s.name, s.roll, s.marks);
}
int main()
{
    struct Student s;
    scanf("%99s%d%d", s.name, &s.roll, &s.marks);
    printStudent(s);
    return 0;
}
