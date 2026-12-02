/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 44  Question: 88
*
* PROBLEM STATEMENT:
Q88: Replace spaces with hyphens in a string.
*/

#include <stdio.h>
int main()
{
    char s[1000];
    int i;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (s[i] == ' ')
            s[i] = '-';
        printf("%c", s[i]);
    }
    return 0;
}
