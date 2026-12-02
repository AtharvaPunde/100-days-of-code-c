/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 84  Question: 134
*
* PROBLEM STATEMENT:
Q134: Define an enum for SUCCESS, FAILURE, and TIMEOUT and print a message.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Status
    {
        SUCCESS,
        FAILURE,
        TIMEOUT
    };
    char s[20];
    scanf("%19s", s);
    if (strcmp(s, "SUCCESS") == 0)
        printf("Operation successful");
    else if (strcmp(s, "FAILURE") == 0)
        printf("Operation failed");
    else if (strcmp(s, "TIMEOUT") == 0)
        printf("Operation timed out");
    return 0;
}
