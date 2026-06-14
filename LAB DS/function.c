/*function*/
#include<stdio.h>
int f(int x)
{
    return (x*x);
}
int main()
{
    int m,n;
    printf("Enter size of domain");
    scanf("%d",&n);
    printf("Enter size of codoman:");
    scanf("%d",&m);
    int domain[n],codomain[m];
    printf("Enter domain elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&domain[i]);
    }
    printf("Enter codomain elements:\n");
    for(int i=0;i<m;i++)
    {
        scanf("%d",&codomain[i]);
    }
    int injective =1,surjective =1;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(f(domain[i])==f(domain[j]))
            {
                injective = 0;
            }
        }
    }
    for (int i=0;i<m;i++)
    {
        int found=0;
        for(int j=0;j<n;j++)
        {
            if(codomain[i]==f(domain[j]))
            {
                found =1;
            }
        }
    if(found == 0)
    {
        surjective =0;
    }
    }
    
    if(injective && surjective)
    {
        printf("Bijective Function\n");
    }
    else if( surjective)
    {
        printf("surjective Function\n");
    }
    else if( injective)
    {
        printf("Injective Function\n");
    }
    else
        printf("Neither Injective nor surjective\n");
return 0;
}