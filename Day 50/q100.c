/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 50  Question: 100
*
* PROBLEM STATEMENT:
Q100: Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000];
    int i, j, k, n, first = 1;
    scanf("%999s", s);
    n = (int)strlen(s);
    for (i = 0; i < n; i++)
        for (j = i; j < n; j++)
        {
            if (!first)
                printf(",");
            for (k = i; k <= j; k++)
                printf("%c", s[k]);
            first = 0;
        }
    return 0;
}
