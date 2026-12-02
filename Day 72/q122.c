/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 72  Question: 122
*
* PROBLEM STATEMENT:
Q122: Open info.txt and print its contents using fgets().
*/

#include <stdio.h>
int main()
{
    char line[1000];
    FILE *fp = fopen("info.txt", "r");
    if (fp == NULL)
    {
        printf("Error: File does not exist!");
        return 0;
    }
    while (fgets(line, sizeof(line), fp))
        printf("%s", line);
    fclose(fp);
    return 0;
}
