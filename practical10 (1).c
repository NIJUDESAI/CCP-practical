#include<stdio.h>
int main()
{
    int choice,qty;
    int total=0,dis=0;
    char *items[5]={"burger","pizza","pasta","sandwich","french_fries"};
    int item_count[5]={0};
    int price[5]={150,200,120,100,80};

    //to display the menu
    printf(".....welcome to foodie's  restaurant ......\n");
    printf("------------------menu---------------------\n");
    printf("1.burger       -   Rs 150\n");
    printf("2.pizza        -   Rs 200\n");
    printf("3.pasta        -   Rs 120\n");
    printf("4.sandwich     -   Rs 100\n");
    printf("5.french fries -   Rs 80\n");
    printf("enter zero to finish the order\n");

    //start to place the order
    while(1)
    {
        printf("enter your choice and place zero to finish the order :\n");
        scanf("%d",&choice);

        if(choice==0)
        {
            break;
        }

        switch(choice)
        {
            case 1:
                 printf("entr quatity");
                scanf("%d",&qty);
                item_count[choice-1]+=qty;
                total+=price[choice-1]*qty;
                break;
            case 2:
                printf("entr quatity");
                scanf("%d",&qty);
                item_count[choice-1]+=qty;
                total+=price[choice-1]*qty;
                break;
            case 3:
                printf("entr quatity");
                scanf("%d",&qty);
                item_count[choice-1]+=qty;
                total+=price[choice-1]*qty;
                break;
            case 4:
                printf("entr quatity");
                scanf("%d",&qty);
                item_count[choice-1]+=qty;
                total+=price[choice-1]*qty;
                break;
            case 5:
                printf("entr quatity");
                scanf("%d",&qty);
                item_count[choice-1]+=qty;
                total+=price[choice-1]*qty;
                break;

             default:
                printf("invalid choice.....please enter valid choice again\n");

        }
    }

    //to apply the discount if total is 500
    if(total>500)
    {
        dis=total*0.05;//dis is given 5%
        total-=dis;
    }

    //to generate a bill summary
    printf("\n...order summary...\n");
    printf("item\t\tquatity\tprice\ttotal\n");

   for(int i=0;i<5;i++)
   {
       if(item_count[i]>0)
       {
          printf("%-12s %d\tRs%d\tRs%d\n", items[i], item_count[i], price[i], price[i] * item_count[i]);
       }
   }

   if(dis>0)
   {
       printf("\ndiscount applied Rs %d\n",dis);
   }

   printf("final amount to pay : Rs %d\n",total);
   printf("thank you for visit\n");

    return 0;
}
