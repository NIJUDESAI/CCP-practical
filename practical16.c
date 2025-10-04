#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
    int choice,userwins=0,compwins=0;

    srand(time(0));//for random mode

    do
    {
        int matchsticks=21,userpick,comppick;
        int turnchoice,turn;

        printf("\n=======matchstick game=====\n");
        printf("1. play with computer (smart)\n");
        printf("2. play with computer (random)\n");
        printf("3.exit\n");
        printf("enter your choice:");
        scanf("%d",&choice);

        if(choice==3)
        {
            printf("\nfinal score:user=%d,computer=%d\n",userwins,compwins);
            printf("thanks for playing!\n");
            break;
        }

        printf("\nwho should start first?(1=user,2=computer):");
        scanf("%d",&turnchoice);
        turn=(turnchoice==1)?1:0;//1=user , 0=computer

        while(matchsticks>1)
        {
            printf("\nremaining matchsticks:%d\n",matchsticks);

            if(turn==1)
            {
                //user's turn
                do{
                    printf("pick 1,2,3 or 4 matchsticks:");
                    scanf("%d",&userpick);
                }
                while(userpick<1 || userpick>4|| userpick>matchsticks);

                matchsticks-=userpick;
                if(matchsticks==1)
                {
                    printf("\nonly 1 matchstick left.you lose!\n");
                    compwins++;
                    break;
                }
                turn=0;//computer's turn
            }
            else
            {
                //computer's turn
                if(choice==1)
                {
                    //smart computer:total=5
                    comppick=5-userpick;
                    if(comppick > matchsticks -1)
                    {
                        comppick =1;
                    }
                }
                else
                {
                    //random computer
                    comppick=(rand()%4) +1;
                    if(comppick > matchsticks - 1)
                    {
                        comppick=1;
                    }
                }
                printf("computer picks %d matchstick(S).\n",comppick);
                matchsticks-= comppick;

                if(matchsticks == 1)
                {
                    printf("\n only 1 matchstick left.computer loses ! you win\n");
                    userwins++;
                    break;
                }
                turn =1;//user's turn
            }
        }

        printf("\n current score : user = %d,computer = %d\n",userwins,compwins);
    }
    while(choice!=3);
    return 0;
}
