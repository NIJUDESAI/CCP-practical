#include<stdio.h>
int main()
{
  int i,j,k;

    //print the first row 1 to 9
  for(i=1;i<=9;i++)
  {
      printf("%d",i);
  }
  printf("\n");

    //print the v shaped pattern
  for(i=2;i<=5;i++)
  {
    //loop for rows from 2 to 5
      for(j=1;j<i;j++)
      {
          printf(" ");
      }
      //print the left side number
      printf("%d",i);

      //print the middle side number
      for(k=1;k<=(9-2*i);k++)
      {
          printf(" ");
      }

      //print right side number (if not the last row)
      if(i!=5)
      {
          printf("%d",10-i);
      }
      printf("\n");
  }
    return 0;
}

