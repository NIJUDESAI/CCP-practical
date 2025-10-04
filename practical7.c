#include<stdio.h>
int main()
{
    int age,menu,gs,ca=0,i;//gs is for group size//ca is for count adult
    float tp=300.0,total=0.0;//tp is for ticket price

    printf("welcome to sunrise amusement park ticket system\n");
    printf("-----------------------------------------------\n");
    printf("select the mode\n");
    printf("1. single entry\n");
    printf("2. group entry\n");
    printf("enter your choose (1 or 2)\n");
    scanf("%d",&menu);

    if(menu==1)
    {
        printf("enter age of the visitor\n");
        scanf("%d",&age);

        //block to validated a age
        if(age<0 || age>120)
        {
            printf("invalid age.the age is must between 0 to 120.\n");
        }
        else
        {
            if(age<12)
            {
                printf("the visitor type is children \n ticket cost is free \n");
            }
            else if(age>=60)
            {
              printf("the visitor type is seniorcitizen \n ticket cost is free \n");
            }
            else
            {
                printf("visitor type is adult \n ticket cost is %.2f \n",tp);
            }
        }
    }

    else if(menu==2)
    {
        printf("enter the number of people in the group\n");
        scanf("%d",&gs);

        for(i=1;i<=gs;i++)
        {
            printf("enter the the age of person %d \n",i);
            scanf("%d",&age);

            if(age<0 || age>120)
            {
                printf("invalid age for person %d. skipping.....\n",age);
                continue ;
            }
            else if(age<12)
            {
                printf("person %d : children - free entry\n",i);
            }
            else if (age >=60)
            {
                printf("person %d : seniorcitizen - free entry\n",i);
            }
            else
            {
                printf("person %d : adult - Rs %.2f\n",i,tp);
                ca++;
                total+=tp;
            }
        }

        //block for group discount for more than 5 adults
        if(ca>5)
        {
            float dis=total * 0.10;//dis is discount
            total-=dis;
            printf("group has more than 5 adults.\n 10%% discount applied: Rs %.2f\n",dis);
        }
        printf("total adults in group : %d \n",ca);
        printf("total ticket price for group :  Rs %.2f \n",total);
    }
    else
    {
        printf("invalid choice ...please enter the choice of 1 or 2\n");
    }

    return 0;
}
