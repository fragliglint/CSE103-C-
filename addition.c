#include<stdio.h>

int main()
{
    int x,y;
    printf("Enter the value of x and y: ");
    scanf("%d%d",&x,&y);
    printf("Your input is : %d %d\n",x, y);
    int z=x+y;
    printf("Total value: %d",z);
    return 0;
}
