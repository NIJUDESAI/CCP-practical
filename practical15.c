#include<stdio.h>
//#include<unistd.h>//for sleep(1) on linux/unix
#include<windows.h>
int main()
{
    int seconds,minutes,choice;

    do
    {
        printf("enter countdown time in seconds:");
        scanf("%d",&seconds);

    while(seconds>=0)
    {
        minutes=seconds/60;
        int sec =seconds%60;

        //print in MM:SS fromat(leading zero padding)
        printf("\r%02d:%02d",minutes,sec);
        fflush(stdout);

        sleep(1);//wait for 1 second
        seconds--;
    }

    printf("\n countdown completed!\n");

    //ask if user wants another countdown
    printf("do you want to restart another countdown?(1 yes/ 0 no):\n");
    scanf("%d",&choice);
    }
    while(choice==1);
    {

        printf("exiting program.GOOD BYE!\n");
    }
    return 0;
}
