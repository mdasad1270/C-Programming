#include<stdio.h>
int main()
{
   int cp,sp;
   printf("enter cp : ");
   scanf("%d",&cp);
   printf("enter sp : ");
   scanf("%d",&sp);
   if(cp<sp)
   printf("seller make profit %d",cp-sp);
   else if(cp>sp)
   printf("seller in loss %d",cp-sp);
   else
   printf("seller is not in loss or not in profit %d",cp-sp);
    return 0;
}