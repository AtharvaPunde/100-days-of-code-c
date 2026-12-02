/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 83  Question: 133
*
* PROBLEM STATEMENT:
Q133: Create an enum for months and print how many days each month has.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Month
    {
        JAN,
        FEB,
        MAR,
        APR,
        MAY,
        JUN,
        JUL,
        AUG,
        SEP,
        OCT,
        NOV,
        DEC
    };
    char s[10];
    scanf("%9s", s);
    if (strcmp(s, "FEB") == 0)
        printf("28 or 29 days");
    else if (strcmp(s, "APR") == 0 || strcmp(s, "JUN") == 0 || strcmp(s, "SEP") == 0 ||
             strcmp(s, "NOV") == 0)
        printf("30 days");
    else
        printf("31 days");
    return 0;
}
