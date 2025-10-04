#include<stdio.h>
int main()
{
    int n,i,j,num;

    printf("enter number of rows for pascal's triangle:");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        //print spaces for alignment
        for(j=0;j<n-i;j++)
        {
            printf(" ");
        }

        num=1;//first value in each row is always 1
        for(j=0;j<=i;j++)
        {
            printf("%4d",num);
            num=num*(i-j)/(j+1);//formula for pascal's triangle
        }
        printf("\n");
    }
    return 0;
}