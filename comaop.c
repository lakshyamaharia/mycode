#include<stdio.h>
int main()
{
    int x,y,z,c,g;
    c=2,3,4;
    g=(x=3,y=7,z=5,x+y+z+c);
    printf("%d,%d", c,g);
    return 0;

}