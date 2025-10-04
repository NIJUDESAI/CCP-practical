#include<stdio.h>
int main()
{
    int age,choice;

    for(int i=0;i<100;i++)
    {
        //to display the choice menu
        printf("......spark saving bank Eligibility checker.....\n");
        printf("1.check eligibility\n ");
        printf("2.exit\n");

        printf("enter your choice\n");
        scanf("%d",&choice);

        if(choice==1)
        {
            printf("enter your age\n");
            scanf("%d",&age);

            if(age<18)
            {
                printf("sorry.....you are not eligibile to open a saving account\n");
            }
            else if(age>=18 && age<=59)
            {
                printf("congratulations...you are eligible to open a regular saving account\n");
            }
            else if(age>=60)
            {
                printf("congratulations..you are eligible to open senior citizen saving account\n");
            }
            else
            {
                printf("invalid age\n");
            }
        }
        else if(choice==2)
        {
            printf("thank you for using eligiblity checker system...\n");
            break;//to close the loop
        }
        else
        {
            printf("invalid choice..please enter 1 or 2\n");
        }
    }
    return 0;
}
