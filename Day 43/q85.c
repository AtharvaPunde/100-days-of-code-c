/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 43  Question: 85
*
* PROBLEM STATEMENT:
Q85: Reverse a string.
*/

#include <stdio.h>
int main()
{
    char s[1000];
    int i = 0, j;
    fgets(s, sizeof(s), stdin);
    while (s[i] != '\0' && s[i] != '\n')
        i++;
    for (j = i - 1; j >= 0; j--)
        printf("%c", s[j]);
    return 0;
}
