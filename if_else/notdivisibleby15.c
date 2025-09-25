#include<stdio.h>
int main()
{
     int n;
     printf("enter the value of n : ");
     scanf("%d",&n);
    // if(n%5==0 || n%3==0){
    //     if(n%15!=0){
    //         printf("n is divisible by 5&3");
    //     }
    //     else{
    //         printf("n is not divisible");
    //     }
    // }
    if((n%5==0 || n%3==0) && n%15!=0){
         printf("n is divisible by 5&3");
    }
     else{
         printf("n is not divisible");
     }
    return 0;
}