#include<Stdio.h>
int main()
{
    int n,i,j;
    printf("enter number of rows:");
    scanf("%d",&n);

    //upper half 
    for(i=1;i<=n;i++)
    {
        //left stars
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        //spaces
        for(j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        //right stars
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }

    //lower half 
    for(i=n;i>=1;i--)
    {
        //left stars
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        //spaces 
        for(j=1;j<=2*(n-i);j++)
        {
            printf(" ");
        }
        //right stars
        for(j=1;j<=i;j++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}