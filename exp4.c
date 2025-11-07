#include <stdio.h>
int main()
{
    int principal, rate, time, interest;
    printf("enter principal,rate & time");
    scanf("%d%d%d", &principal, &rate, &time);
    interest = principal * rate * time / 100;
    printf("interest=%d", interest);
    return 0;
}