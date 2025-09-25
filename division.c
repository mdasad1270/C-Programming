#include<stdio.h>
int main()
    {
        int a;
        int b;
        printf("enter the value of a : ");
        scanf("%d",&a);
        printf("enter the value of b : ");
        scanf("%d",&b);
        int q = a/b;
        int r =  a - b*q;
      // int r = a % b;
        printf("%d ",r);
        return 0;
    }
