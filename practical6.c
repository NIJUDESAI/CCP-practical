#include<stdio.h>
int main()
{
    //iniallization of value in the form of celsuis to the fahrenhit
    int celsuis1=0,celsuis2=100,celsuis3=-40;
    float fahrenhit1,fahrenhit2,fahrenhit3;

    fahrenhit1=(celsuis1*1.8)+32;
    fahrenhit2=(celsuis2*1.8)+32;
    fahrenhit3=(celsuis3*1.8)+32;

    printf("at 0 celsuis fahrenhit is :%.2f\n",fahrenhit1);
    printf("at 100 celsuis fahrenhit is :%.2f\n",fahrenhit2);
    printf("at -40 celsuis fahrenhit is :%.2f\n",fahrenhit3);


    return 0;
}
