#include <stdio.h>
int main()
{
    int a, b, sum, multiple, division, subtraction;
    printf("enter number");
    scanf("%d%d", &a, &b);
    sum = a + b;
    multiple = a * b;
    division = a / b;
    subtraction = a - b;
    printf("sum=%d", sum);
    printf("multiple=%d", multiple);
    printf("division=%d", division);
    printf("subtraction=%d", subtraction);
    return 0;
}