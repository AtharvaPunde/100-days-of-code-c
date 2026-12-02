/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 79  Question: 129
*
* PROBLEM STATEMENT:
Q129: Read integers from numbers.txt and print their sum and average.
*/

#include <stdio.h>
int main()
{
    char name[100];
    int x, n = 0;
    long long sum = 0;
    FILE *fp;
    scanf("%99s", name);
    fp = fopen(name, "r");
    if (fp == NULL)
        return 1;
    while (fscanf(fp, "%d", &x) == 1)
    {
        sum += x;
        n++;
    }
    fclose(fp);
    if (n)
        printf("Sum = %lld\nAverage = %.2f", sum, (double)sum / n);
    return 0;
}
