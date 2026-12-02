/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 47  Question: 93
*
* PROBLEM STATEMENT:
Q93: Check if two strings are anagrams of each other.
*/

#include <stdio.h>
int main()
{
    char a[1000], b[1000];
    int f[256] = {0}, i, ok = 1;
    fgets(a, sizeof(a), stdin);
    fgets(b, sizeof(b), stdin);
    for (i = 0; a[i] != '\0' && a[i] != '\n'; i++)
        f[(unsigned char)a[i]]++;
    for (i = 0; b[i] != '\0' && b[i] != '\n'; i++)
        f[(unsigned char)b[i]]--;
    for (i = 0; i < 256; i++)
        if (f[i])
            ok = 0;
    printf(ok ? "Anagrams" : "Not anagrams");
    return 0;
}
