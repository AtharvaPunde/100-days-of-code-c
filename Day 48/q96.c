/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 48  Question: 96
*
* PROBLEM STATEMENT:
Q96: Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000];
    int i, start = 0, end, n;
    fgets(s, sizeof(s), stdin);
    n = (int)strcspn(s, "\n");
    for (i = 0; i <= n; i++)
        if (s[i] == ' ' || s[i] == '\0')
        {
            for (end = i - 1; end >= start; end--)
                printf("%c", s[end]);
            if (s[i] == ' ')
                printf(" ");
            start = i + 1;
        }
    return 0;
}
