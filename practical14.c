#include<stdio.h>
#include<stdlib.h>

#define MAX_WITHDRAWALS 5
int main()
{
    int pin,enteredpin;
    int choice,amount;
    int withdrawals=0;
    int balance =5000;//initial balance
    FILE *fp;

    pin=1234;//fixed PIN for demo

    //PIN verification
    printf("enter your 4-digit PIN:");
    scanf("%d",&enteredpin);

    if(enteredpin !=pin)
    {
        printf("incorrect PIN,access denied.\n");
        return 0;
    }

    printf("\n***welcome to national bank of bharat AIM***\n");

    //open file to store transactions
    fp=fopen("mini_statement.txt","a");
    if(fp==NULL)
    {

        printf("error opening file!\n");
        return 1;
    }

    //ATM menu loop
    do
    {
        printf("\n---ATM menu---\n");
        printf("1.withdraw cash\n");
        printf("2.deposit cash\n");
        printf("3.check balance\n");
        printf("4.exit\n");
        printf("enter your choice:");
        scanf("%d",&choice);

        switch(choice)
        {

            case 1://withdraw
                if(withdrawals>=MAX_WITHDRAWALS)
                    {
                        printf("daily withdrawal limit reached (%d)\n",MAX_WITHDRAWALS);
                        break;
                    }
                    printf("enter amount to withdraw:");
                    scanf("%d",&amount);

                    if(amount<=balance)
                    {
                        balance-=amount;
                        withdrawals++;
                        printf("transaction successful\n");
                        fprintf(fp,"transaction successful :withdrawal amount is :Rs%d\n",withdrawals);
                    }
                    else
                    {
                        printf("insufficient balance.\n");
                    }
                    break;

            case 2://deposit
                printf("enter amount to deposit:");
                scanf("%d",&amount);
                balance+=amount;
                printf("deposit successful.new balance:Rs%d\n",balance);
                fprintf(fp,"deposit:Rs%d |balance :Rs%d\n",amount,balance);
                break;

            case 3://balance
                printf("current balance :Rs%d\n",balance);
                break;

            case 4://exit
                printf("thank you for using national bank of bharat ATM.\n");
                break;

            default :
                printf("invalid choice!please try again.\n");
        }
    }
    while(choice!=4);

    fclose(fp);//close file
    return 0;
}
