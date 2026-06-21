/*Program to find the gcd.*/
#include<stdio.h>
int main()
{
    int a,b,r,x,y;
    printf("enter two number");
    scanf("%d%d",&a,&b);
    x=a;
    y=b;
    while(b!=0)
    {
            r=a%b;
            a=b;
            b=r;
    }
    printf("The gcd of %d and %d is %d",x,y,a);
    return 0;
}