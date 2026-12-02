/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 48  Question: 95
*
* PROBLEM STATEMENT:
Q95: Check if one string is a rotation of another.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char a[1000], b[1000], x[2000];
    int i, n, ok = 0;
    scanf("%999s%999s", a, b);
    n = (int)strlen(a);
    if (n == (int)strlen(b))
    {
        strcpy(x, a);
        strcat(x, a);
        for (i = 0; i < n; i++)
            if (strncmp(x + i, b, n) == 0)
                ok = 1;
    }
    printf(ok ? "Rotation" : "Not rotation");
    return 0;
}
