/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 47  Question: 94
*
* PROBLEM STATEMENT:
Q94: Find the longest word in a sentence.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[1000], word[1000], best[1000] = "";
    int i = 0, j = 0, n;
    fgets(s, sizeof(s), stdin);
    n = (int)strlen(s);
    for (i = 0; i <= n; i++)
    {
        if (s[i] != ' ' && s[i] != '\n' && s[i] != '\0')
            word[j++] = s[i];
        else
        {
            word[j] = '\0';
            if (j > (int)strlen(best))
                strcpy(best, word);
            j = 0;
        }
    }
    printf("%s", best);
    return 0;
}
