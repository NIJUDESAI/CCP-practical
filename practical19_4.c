#include<stdio.h>
int main()
{
    int i,j,k,n=4;

    //upper pyramid
    for(i=1;i<=n;i++)
    {
        for(j=i;j<n;j++) printf(" ");
        for(k=1;k<=i;k++) printf("%c",'A'+k-1);
        for(k=i-1;k>=1;k--) printf("%c",'A'+k-1);
        printf("\n");
    }

    //lower pyramid
    for(i=n-1;i>=1;i--)
    {
        for(j=i;j<n;j++) printf(" ");
        for(k=1;k<=i;k++) printf("%c",'A'+k-1);
        for(k=i-1;k>=1;k--) printf("%c",'A'+k-1);
        printf("\n");
    }
    return 0;
}
