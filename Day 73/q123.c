/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 73  Question: 123
*
* PROBLEM STATEMENT:
Q123: Read a text file and count its characters, words, and lines.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char name[100];
    int ch, chars = 0, words = 0, lines = 0, inword = 0, last = -1;
    FILE *fp;
    scanf("%99s", name);
    fp = fopen(name, "r");
    if (fp == NULL)
        return 1;
    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        last = ch;
        if (ch == '\n')
            lines++;
        if (isspace((unsigned char)ch))
            inword = 0;
        else if (!inword)
        {
            words++;
            inword = 1;
        }
    }
    if (chars > 0 && last != '\n')
        lines++;
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d", chars, words, lines);
    return 0;
}
