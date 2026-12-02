/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 64  Question: 114
*
* PROBLEM STATEMENT:
Q114: Find the length of the longest substring without repeating characters.
*/

#include <stdio.h>
int main()
{
    char s[10000];
    int last[256], i, start = 0, best = 0, len;
    for (i = 0; i < 256; i++)
        last[i] = -1;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        unsigned char c = (unsigned char)s[i];
        if (last[c] >= start)
            start = last[c] + 1;
        last[c] = i;
        len = i - start + 1;
        if (len > best)
            best = len;
    }
    printf("%d", best);
    return 0;
}
