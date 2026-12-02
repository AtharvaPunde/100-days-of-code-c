/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 88  Question: 138
*
* PROBLEM STATEMENT:
Q138: Print all enum names and integer values using a loop.
*/

#include <stdio.h>
int main()
{
    enum Light
    {
        RED,
        YELLOW,
        GREEN
    };
    char *name[] = {"RED", "YELLOW", "GREEN"};
    int i;
    for (i = 0; i < 3; i++)
        printf("%s=%d%s", name[i], i, i == 2 ? "" : "\n");
    return 0;
}
