










#include <stdio.h>
int main()
{
    int n, i;
    float sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        sum = sum + (float)(2 * i) / (4 * i - 1);
    }
    printf("Sum: %lf", sum);
    return 0;
}