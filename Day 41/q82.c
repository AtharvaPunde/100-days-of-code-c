/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 41  Question: 82
*
* PROBLEM STATEMENT:
Q82: Print each character of a string on a new line.
*/

#include <stdio.h>
int main()
{
    char s[1000];
    int i;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
        printf("%c\n", s[i]);
    return 0;
}
