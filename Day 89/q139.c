/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 89  Question: 139
*
* PROBLEM STATEMENT:
Q139: Show that enum constants are stored as integer values.
*/

#include <stdio.h>
int main()
{
    enum Status
    {
        SUCCESS,
        FAILURE,
        TIMEOUT
    };
    printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d", SUCCESS, FAILURE, TIMEOUT);
    return 0;
}
