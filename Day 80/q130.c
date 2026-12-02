/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 80  Question: 130
*
* PROBLEM STATEMENT:
Q130: Store and display multiple student records using fprintf() and fscanf().
*/

#include <stdio.h>
int main()
{
    char name[100], readName[100];
    int roll, marks, n, i;
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL)
        return 1;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%99s%d%d", name, &roll, &marks);
        fprintf(fp, "%s %d %d\n", name, roll, marks);
    }
    fclose(fp);
    fp = fopen("students.txt", "r");
    if (fp == NULL)
        return 1;
    while (fscanf(fp, "%99s%d%d", readName, &roll, &marks) == 3)
        printf("Name: %s | Roll: %d | Marks: %d\n", readName, roll, marks);
    fclose(fp);
    return 0;
}
