/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 45  Question: 90
*
* PROBLEM STATEMENT:
Q90: Toggle case of each character in a string.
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
            s[i] -= 32;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            s[i] += 32;
        printf("%c", s[i]);
    }
    return 0;
}
