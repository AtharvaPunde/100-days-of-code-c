/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 42  Question: 83
*
* PROBLEM STATEMENT:
Q83: Count vowels and consonants in a string.
*/

#include <ctype.h>
#include <stdio.h>
int main()
{
    char s[1000], ch;
    int i, v = 0, c = 0;
    fgets(s, sizeof(s), stdin);
    for (i = 0; s[i] != '\0' && s[i] != '\n'; i++)
    {
        ch = (char)tolower((unsigned char)s[i]);
        if (ch >= 'a' && ch <= 'z')
        {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                v++;
            else
                c++;
        }
    }
    printf("Vowels=%d, Consonants=%d", v, c);
    return 0;
}
