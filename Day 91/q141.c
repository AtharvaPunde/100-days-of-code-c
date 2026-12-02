/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 91  Question: 141
*
* PROBLEM STATEMENT:
Q141: Define a Student structure and read and print one students data.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll_no, marks;
};
int main()
{
    struct Student s;
    scanf("%99s%d%d", s.name, &s.roll_no, &s.marks);
    printf("Name: %s | Roll: %d | Marks: %d", s.name, s.roll_no, s.marks);
    return 0;
}
