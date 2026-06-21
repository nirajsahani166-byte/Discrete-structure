/*floorceiling*/
#include<stdio.h>
int main()
{
    float x,floor,ceil;
    printf("enter a number");
    scanf("%f",&x);
    if(x<0)
    {
        floor= (int)x-1;
    }
    else
    {
        floor=(int)x;
    }
    if(x<0)
    {
        ceil=(int)x;
    }
    else
    {
        ceil=(int)x +1;
    }
    printf("floor=%f\n",floor);
    printf("ceil= %f",ceil);
    return 0;
}