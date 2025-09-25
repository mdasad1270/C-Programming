#include<stdio.h>
int main()
{
    int a,b;
    printf("enter the value of a : ");//compare of two integers in c
    scanf("%d",&a);
    printf("enter the value of b : ");
    scanf("%d",&b);
    if(a>b)
    printf("a is greater than b");
    else
    printf("a is not greater than b");

    return 0;
}