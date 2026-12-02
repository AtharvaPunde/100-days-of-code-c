/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 76  Question: 126
*
* PROBLEM STATEMENT:
Q126: Check whether a file exists and display its contents.
*/

#include <stdio.h>
int main()
{
    char name[100], line[1000];
    FILE *fp;
    scanf("%99s", name);
    fp = fopen(name, "r");
    if (fp == NULL)
    {
        printf("Error: File does not exist!");
        return 0;
    }
    printf("File opened successfully.\n");
    while (fgets(line, sizeof(line), fp))
        printf("%s", line);
    fclose(fp);
    return 0;
}
