/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 95  Question: 145
*
* PROBLEM STATEMENT:
Q145: Return the top students details from a function.
*/

#include <stdio.h>
struct Student
{
    char name[100];
    int roll, marks;
};
struct Student topper(struct Student s[], int n)
{
    int i, b = 0;
    for (i = 1; i < n; i++)
        if (s[i].marks > s[b].marks)
            b = i;
    return s[b];
}
int main()
{
    struct Student s[100], top;
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%99s%d%d", s[i].name, &s[i].roll, &s[i].marks);
    top = topper(s, n);
    printf("Top Student: %s | Roll: %d | Marks: %d", top.name, top.roll, top.marks);
    return 0;
}
