#include<stdio.h>

int main()
{
    int x,y;
    printf("Enter the value of x and y: ");
    scanf("%d%d",&x,&y);
    printf("Your input is : %d %d\n",x, y);
    float z=(.5*(x*y));
    printf("area of triangle: %.2f",z);
    return 0;
}
