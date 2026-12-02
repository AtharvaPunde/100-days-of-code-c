/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 44  Question: 87
*
* PROBLEM STATEMENT:
Q87: Count spaces, digits, and special characters in a string.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char s[1000];
    int i, sp = 0, d = 0, x = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (s[i] == ' ')
            sp++;
        else if (isdigit((unsigned char)s[i]))
            d++;
        else if (!isalpha((unsigned char)s[i]))
            x++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d", sp, d, x);
    return 0;
}
