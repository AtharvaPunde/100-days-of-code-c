/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 78  Question: 128
*
* PROBLEM STATEMENT:
Q128: Count vowels and consonants in a text file.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char name[100];
    int ch, v = 0, c = 0;
    FILE *fp;
    scanf("%99s", name);
    fp = fopen(name, "r");
    if (fp == NULL)
        return 1;
    while ((ch = fgetc(fp)) != EOF)
    {
        ch = tolower((unsigned char)ch);
        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                v++;
            else
                c++;
        }
    }
    fclose(fp);
    printf("Vowels: %d\nConsonants: %d", v, c);
    return 0;
}
