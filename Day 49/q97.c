/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 49  Question: 97
*
* PROBLEM STATEMENT:
Q97: Print the initials of a name.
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
        if (start && !isspace((unsigned char)s[i]))
        {
            printf("%c.", (char)toupper((unsigned char)s[i]));
            start = 0;
        }
        if (isspace((unsigned char)s[i]))
            start = 1;
    }
    return 0;
}
