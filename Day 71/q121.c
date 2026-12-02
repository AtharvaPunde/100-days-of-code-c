/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 71  Question: 121
*
* PROBLEM STATEMENT:
Q121: Create info.txt and write a name and age to it using fprintf().
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char name[100];
    int age;
    FILE *fp;
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0';
    scanf("%d", &age);
    fp = fopen("info.txt", "w");
    if (fp == NULL)
        return 1;
    fprintf(fp, "Name: %s\nAge: %d", name, age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt");
    return 0;
}
