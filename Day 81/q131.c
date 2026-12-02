/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 81  Question: 131
*
* PROBLEM STATEMENT:
Q131: Create an enum for days of the week and print each name and value.
*/

#include <stdio.h>
int main()
{
    enum Day
    {
        SUNDAY,
        MONDAY,
        TUESDAY,
        WEDNESDAY,
        THURSDAY,
        FRIDAY,
        SATURDAY
    };
    char *names[] = {"SUNDAY", "MONDAY", "TUESDAY", "WEDNESDAY", "THURSDAY", "FRIDAY", "SATURDAY"};
    int i;
    for (i = 0; i < 7; i++)
        printf("%s = %d%s", names[i], i, i == 6 ? "" : "\n");
    return 0;
}
