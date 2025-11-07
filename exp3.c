#include <stdio.h>
int main()
{
    int a, b, area, perimeter;
    printf("enter length & breadth");
    scanf("%d%d", &a, &b);
    area = a * b;
    perimeter = 2 * (a + b);
    printf("area=%d", area);
    printf("perimeter=%d", perimeter);
    return 0;
}