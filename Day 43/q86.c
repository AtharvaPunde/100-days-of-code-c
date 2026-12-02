/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 43  Question: 86
*
* PROBLEM STATEMENT:
Q86: Check if a string is a palindrome.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000];
    int i, n, ok = 1;
    fgets(s, sizeof(s), stdin);
    n = (int)strcspn(s, "\n");
    for (i = 0; i < n / 2; i++)
        if (s[i] != s[n - i - 1])
            ok = 0;
    printf(ok ? "Palindrome" : "Not palindrome");
    return 0;
}
