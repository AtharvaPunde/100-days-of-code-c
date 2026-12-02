/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 82  Question: 132
*
* PROBLEM STATEMENT:
Q132: Define traffic light enum values and print the matching action.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Light
    {
        RED,
        YELLOW,
        GREEN
    };
    char s[20];
    scanf("%19s", s);
    if (strcmp(s, "RED") == 0)
        printf("Stop");
    else if (strcmp(s, "YELLOW") == 0)
        printf("Wait");
    else if (strcmp(s, "GREEN") == 0)
        printf("Go");
    return 0;
}
