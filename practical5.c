#include<Stdio.h>
int main()
{
long long pop =1441981744;
    float wom_per = 48.4;
    float men_lit =80.95;
    float wom_lit= 62.84;

    float men_per=100.0-wom_per;
//to calculate count of men and women
    long long women=pop*wom_per/100;
    long long men=pop-women;
//now to calculate the output
    long long ill_men=men*(100-men_lit);
    long long ill_wom=women*(100-wom_lit);

    printf("illiterate men=%lld\n",ill_men);
    printf("illiterate women=%lld\n",ill_wom);
return 0;
}
