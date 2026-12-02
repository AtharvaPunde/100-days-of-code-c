/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 85  Question: 135
*
* PROBLEM STATEMENT:
Q135: Assign explicit enum values starting from 10 and print them.
*/

#include <stdio.h>
int main()
{
    enum Value
    {
        A = 10,
        B,
        C
    };
    printf("A=%d\nB=%d\nC=%d", A, B, C);
    return 0;
}
