#include<stdio.h>
int main()
{
    int start,end,special,rare,i;
    FILE *fp;

    //input range
    printf("enter start ID :");
    scanf("%d",&start);
    printf("enter end ID :");
    scanf("%d",&end);

    //input categories
    printf("enter interval for special edition:");
    scanf("%d",&special);
    printf("enter interval for rare edition:");
    scanf("%d",&rare);

    //open file for writing
    fp=fopen("librarycatalog.txt","w");
    if(fp==NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    //generate catalog
    for(i=start ;i<=end ; i++)
    {
        printf("book ID: %d",i);
        fprintf(fp,"book ID:%d",i);

        if(i%rare==0)
        {
            printf("(rare edition)");
            fprintf(fp,"(rare edition)");
        }
        else if(i%special==0)
        {
            printf("(special edition)");
            fprintf(fp,"(special edition)");
        }

        printf("\n");
        fprintf(fp,"\n");
    }

    fclose(fp);
    printf("\ncatalog successfully written to library catalog.txt\n");

    return 0;
}
