#include<stdio.h>
int main()
{
   int a;
   printf("enter the value of integer : ");
   scanf("%d",&a);
   if(a%5==0)
   printf("the number you intered is divisible by 5");
   else{
    printf("the number you intered is not divisible by 5");
   }
    return 0;
}