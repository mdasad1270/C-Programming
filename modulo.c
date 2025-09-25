#include<stdio.h>
int main()
{
   // int a = 380;
    //int b = 8;
    //int c = a % b;
    //printf("%d",c);
    float x;
    printf("enter the value of x : ");
    scanf("%f",&x);
    int y = x;
    float a = x - y;
    printf("your fractional part of this number is : %f",a);
    return 0;
}