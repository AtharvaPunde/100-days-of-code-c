/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 65  Question: 115
*
* PROBLEM STATEMENT:
Q115: Check whether two lowercase strings are anagrams.
*/

#include <stdio.h>
int main()
{
    char a[1000], b[1000];
    int f[26] = {0}, i, ok = 1;
    scanf("%999s%999s", a, b);
    for (i = 0; a[i]; i++)
        f[a[i] - 'a']++;
    for (i = 0; b[i]; i++)
        f[b[i] - 'a']--;
    for (i = 0; i < 26; i++)
        if (f[i])
            ok = 0;
    printf(ok ? "Anagram" : "Not Anagram");
    return 0;
}
