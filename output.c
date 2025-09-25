#include<stdio.h>
int main()
{
    int a,b ; //a>b
    printf("enter the divend : ");
    scanf("%d",&a);
    printf("enter the divisor  : ");
    scanf("%d",&b);
  //  int q = a/b;
  //  int r = a - b*q; 
   // printf("the reminder when %d is divided by %d is : %d",a,b,r);
   int r = a % b; // uppar ka do line ko comment karke modulo(%) ka use kiya hai
    printf("the reminder when %d is divided by %d is : %d",a,b,r); 
    return 0;
}