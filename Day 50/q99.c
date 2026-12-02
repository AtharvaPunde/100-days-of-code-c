/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 50  Question: 99
*
* PROBLEM STATEMENT:
Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>
int main()
{
    int d, m, y;
    char *month[] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                     "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};
    scanf("%d/%d/%d", &d, &m, &y);
    if (m >= 1 && m <= 12)
        printf("%02d-%s-%04d", d, month[m - 1], y);
    return 0;
}
