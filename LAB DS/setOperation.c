/*SET Operation*/
#include<stdio.h>
int main()
{
    int U[10],A[10],B[10];
    int u,m,n;
    int i,j,found;
    printf("enter number of elements in Universal set U:");
    scanf("%d",&u);
    printf("Enter elements of U:\n");
    for(i=0;i<u;i++)
    {
        scanf("%d",&U[i]);
    }
    printf("enter the number of elements in set A:");
    scanf("%d",&m);
    printf("enter the elements of Set A:\n");
    for(i=0;i<m;i++)
    {
        scanf("%d",&A[i]);
    }
    printf("enter the number of elements in set B:");
    scanf("%d",&n);
    printf("enter the elements of Set B:\n");
    for(i=0;i<m;i++)
    {
        scanf("%d",&B[i]);
    }
    /*Union*/
    printf("\nUnion = {");
    for(i=0;i<m;i++)
    {
        printf("%d ",A[i]);
    }
    for(i=0;i<n;i++)
    {
        found= 0;
        for(j=0;j<m;j++)
        {
            if(B[i]==A[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ",B[i]);
        }
    }
    printf("}\n");
    /*Intersection*/
    printf("\n Intersection = {");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            if(A[i]==B[j])
            {
                printf("%d ",A[i]);
            }
        }
    }
    printf("}\n");
    /*Difference A-B*/
    printf("A-B = {");
    for(i=0;i<m;i++)
    {
        found = 0;
        for(j=0;j<n;j++)
        {
            if(A[i]==B[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ",A[i]);
        }
    }
    printf("}\n");
    /*Difference B-A*/
    printf("B-A = {");
    for(i=0;i<n;i++)
    {
        found = 0;
        for(j=0;j<m;j++)
        {
            if(B[i]==A[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ",B[i]);
        }
    }
    printf("}\n");
    /*Complement of A*/
    printf("A' = {");
    for(i=0;i<u;i++)
    {
        found = 0;
        for(j=0;j<m;j++)
        {
            if(U[i]==A[j])
            {
                found = 1;
                break;
            }
        }
        if(!found)
        {
            printf("%d ",U[i]);
        }
    }
    printf("}\n");
    /* Cartesian product of AxB*/
    printf("(AxB) = {");
    for(i=0;i<m;i++) 
    {
        for(j=0;j<n;j++)
        {
            printf("(%d,%d)",A[i],B[j]);
        }
    }
    printf("}\n");
    return 0;

}