/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 75  Question: 125
*
* PROBLEM STATEMENT:
Q125: Append a line of text to data.txt without overwriting it.
*/

#include <stdio.h>
int main()
{
    char line[1000];
    FILE *fp;
    fgets(line, sizeof(line), stdin);
    fp = fopen("data.txt", "a");
    if (fp == NULL)
        return 1;
    fputs(line, fp);
    fclose(fp);
    printf("File updated successfully with appended text.");
    return 0;
}
