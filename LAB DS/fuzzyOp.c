/*fuzzy set opreration*/
#include<stdio.h>
int main()
{
    int n;
    printf("enter the number of elements");
    scanf("%d",&n);
    float X[n],Y[n];
    printf("\n Enter the membership values of set X:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%f",&X[i]);
    }
    printf("\n Enter the membership values of set Y:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%f",&Y[i]);
    }
    printf("\n\n (XUY):\n");
    for(int i=0;i<n;i++)
    {
        if(X[i]>Y[i])
        {
            printf("%f\t",X[i]);
        }
        else
        {
            printf("%f\t",Y[i]);
        }
    }
    printf("\n\n (XnY):\n");
    for(int i=0;i<n;i++)
    {
        if(X[i]<Y[i])
        {
            printf("%f\t",X[i]);
        }
        else
        {
            printf("%f\t",Y[i]);
        }
    }
    printf("\n\nX':");
    for(int i=0;i<n;i++)
    {
        printf("%f\t",X[i]-1);
    }
    
    return 0;
}