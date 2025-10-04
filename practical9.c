#include<stdio.h>
#include<string.h>
int main()
{
    int n,ismem;//nmem is an number of member--to valid a member
    float amount,dis=0,gst,final_amount,mem_dis,pro_dis;
    char procode[20];

    printf("enter number of customer :\n");
    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
        printf("\n----customer%d-----\n",i);
        printf("enter total shopping amount : Rs\n");
        scanf("%f",&amount);

        //general discount validtion
        if(amount<1000)
        {
            dis=0;
        }
        else if(amount<=5000)
        {
            dis=0.10*amount;
        }
        else
        {
            dis=0.20*amount;
        }
        //amount after general discount

        float amount_after_dis=amount-dis;

        //to check membership
        printf("is the customer a register member? (1 for yes and 0 for no) : \n");
        scanf("%d",&ismem);

        if(ismem==1)
        {
            mem_dis=0.05*amount_after_dis;
        }
        else
        {
            mem_dis=0;
        }

        amount_after_dis-=mem_dis;

        //to validate the promo code
        printf("enter a promocode (SAVE10 OR FESTIVE5) : \n");
        scanf("%s",procode);

        if(strcmp(procode,"SAVE10")==0)
        {
            pro_dis=0.10*amount_after_dis;
        }
        else if(strcmp(procode,"FESTIVE5")==0)
        {
             pro_dis=0.05*amount_after_dis;
        }
        else
        {
            pro_dis=0;
        }
        amount_after_dis-=pro_dis;

        //apply 5% gst
        gst=0.05*amount_after_dis;

        //final amount to be payable after all discount and gst
        final_amount=amount_after_dis+gst;

        //print bill summary
        printf("\n------customer bill summary------\n");
        printf("the original amount             :   Rs %.2f\n",amount);
        printf("the general discount applied    :   Rs %.2f\n",dis);
        printf("the member discount             :   Rs %.2f\n",mem_dis);
        printf("the promocode discount           :   Rs %.2f\n",pro_dis);
        printf("the GST (5%%)                   :   Rs %.2f\n",gst);
        printf("the final amount to pay         :   Rs %.2f\n",final_amount);
    }
    return 0;
}
