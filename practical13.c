#include<stdio.h>
int main()
{
    int water=0,capacity,rate;

    //input values
    printf("enter tank capacity (liters):");
    scanf("%d",&capacity);

    printf("enter refill rate(liters/min):");
    scanf("%d",&rate);

    //refill loop
    while(water<capacity)
    {

        water+=rate;

        if(water>capacity)
        {
            water=capacity;
        }

        int percent=(water * 100)/capacity;
        printf("current water level:%d liters (%d%% full)\n",water,percent);

        sleep(1);
    }

    printf("tank is full!!!\n");
    return 0;
}
