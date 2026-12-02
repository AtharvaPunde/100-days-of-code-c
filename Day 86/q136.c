/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 86  Question: 136
*
* PROBLEM STATEMENT:
Q136: Use an enum for menu choices and perform an arithmetic operation.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Operation
    {
        ADD,
        SUBTRACT,
        MULTIPLY
    };
    char op[20];
    int a, b;
    scanf("%19s%d%d", op, &a, &b);
    if (strcmp(op, "ADD") == 0)
        printf("%d", a + b);
    else if (strcmp(op, "SUBTRACT") == 0)
        printf("%d", a - b);
    else if (strcmp(op, "MULTIPLY") == 0)
        printf("%d", a * b);
    return 0;
}
