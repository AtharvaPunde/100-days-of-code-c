/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 46  Question: 92
*
* PROBLEM STATEMENT:
Q92: Find the first repeating lowercase alphabet in a string.
*/

#include <stdio.h>
int main()
{
    char s[1000];
    int seen[26] = {0}, i, found = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            if (seen[s[i] - 'a'])
            {
                printf("%c", s[i]);
                found = 1;
                break;
            }
            seen[s[i] - 'a'] = 1;
        }
    if (!found)
        printf("-1");
    return 0;
}
