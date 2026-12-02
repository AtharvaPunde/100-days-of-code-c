/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 46  Question: 91
*
* PROBLEM STATEMENT:
Q91: Remove all vowels from a string.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char s[1000], ch;
    int i;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        ch = (char)tolower((unsigned char)s[i]);
        if (!(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'))
            printf("%c", s[i]);
    }
    return 0;
}
