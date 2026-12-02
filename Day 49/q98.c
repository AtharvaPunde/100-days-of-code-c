/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 49  Question: 98
*
* PROBLEM STATEMENT:
Q98: Print initials of a name with the surname displayed in full.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char s[1000], w[100][100];
    int i = 0, j = 0, n = 0, k;
    fgets(s, sizeof(s), stdin);
    while (s[i] != '\0' && s[i] != '\n')
    {
        if (!isspace((unsigned char)s[i]))
            w[n][j++] = s[i];
        else if (j)
        {
            w[n][j] = '\0';
            n++;
            j = 0;
        }
        i++;
    }
    if (j)
    {
        w[n][j] = '\0';
        n++;
    }
    for (k = 0; k < n - 1; k++)
        printf("%c.", (char)toupper((unsigned char)w[k][0]));
    if (n)
        printf("%s", w[n - 1]);
    return 0;
}
