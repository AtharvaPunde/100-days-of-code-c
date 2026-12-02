/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 87  Question: 137
*
* PROBLEM STATEMENT:
Q137: Create an enum for user roles and display a message based on the role.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Role
    {
        ADMIN,
        USER,
        GUEST
    };
    char s[20];
    scanf("%19s", s);
    if (strcmp(s, "ADMIN") == 0)
        printf("Welcome Admin!");
    else if (strcmp(s, "USER") == 0)
        printf("Welcome User!");
    else if (strcmp(s, "GUEST") == 0)
        printf("Welcome Guest!");
    return 0;
}
