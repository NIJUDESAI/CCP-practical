#include<stdio.h>
int main()
{
    int weight;
    float height;
    float BMI;

    printf("enter your weight");
    scanf("%d",&weight);
    printf("enter your height");
    scanf("%f",&height);

    BMI=weight/(height*height);

    printf("| height = %f | weight = %d | BMI = %f |",height,weight,BMI);

    return 0;
}