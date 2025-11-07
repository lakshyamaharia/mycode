#include<stdio.h>
int main()
{
    float x,y,z;
    printf("enter value of x and y");
    scanf("%f%f",&x,&y);
    z=x>y?x:y;
    printf("Between %f and %f ,%.2f is greater.", x,y,z);
    return 0;

}
