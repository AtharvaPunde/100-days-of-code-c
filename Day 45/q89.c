/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 45  Question: 89
*
* PROBLEM STATEMENT:
Q89: Count frequency of a given character in a string.
*/

#include <stdio.h>
int main()
{
    char s[1000], ch;
    int i, n = 0;
    fgets(s, sizeof(s), stdin);
    scanf(" %c", &ch);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
        if (s[i] == ch)
            n++;
    printf("%d", n);
    return 0;
}
