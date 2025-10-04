#include<Stdio.h>
int main()
{
    int length=70,breadth=90,area,perameter;

    printf("%d",length);
    printf("%d",breadth);

    area=length*breadth;
    perameter=2*(length+breadth);

    printf("area of rectangle is %d\n",area);
    printf("perameter of rectangle is %d",perameter);
    return 0;
}