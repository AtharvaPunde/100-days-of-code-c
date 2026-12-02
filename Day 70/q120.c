/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 70  Question: 120
*
* PROBLEM STATEMENT:
Q120: Take a string input and change it to sentence case.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char s[1000];
    int i, start = 1;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        if (isspace((unsigned char)s[i]))
            start = 1;
        else
        {
            if (start)
                s[i] = (char)toupper((unsigned char)s[i]);
            else
                s[i] = (char)tolower((unsigned char)s[i]);
            start = 0;
        }
        printf("%c", s[i]);
    }
    return 0;
}
