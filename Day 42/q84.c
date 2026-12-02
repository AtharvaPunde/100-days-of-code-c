/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 42  Question: 84
*
* PROBLEM STATEMENT:
Q84: Convert a lowercase string to uppercase without using built-in functions.
*/

#include <stdio.h>
int main()
{
    char s[1000];
    int i;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 'a' + 'A';
        printf("%c", s[i]);
    }
    return 0;
}
