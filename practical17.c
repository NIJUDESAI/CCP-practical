#include<stdio.h>
#include<windows.h>
int main()
{
    float distance=0,step;
    float marathon;
    int minute =0;

    //user inputs
    printf("enter marathon distance in km:");
    scanf("%f",&marathon);

    printf("enter distance covered per minute in km:");
    scanf("%f",&step);

    while(1)
    {
        //infinte loop
        minute++;
        distance+=step;

        printf("minute %d : distance covered = %.fkm\n",minute,distance);

        if(distance>=marathon)
        {
            //break condition
            printf("marathon compelete!\n");
            printf("total minutes taken = %d\n",minute);
            break;
        }

        sleep(1);
    }
    return 0;
}
