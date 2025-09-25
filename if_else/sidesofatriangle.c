#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter 1st side : ");
    scanf("%d",&a);
     printf("enter 2nd side : ");
    scanf("%d",&b);
     printf("enter 3rd side : ");
    scanf("%d",&c);
    if((a+b)>c && (a+c)>b && (b+c)>a){
        printf("valide triangle");
    }
    else{
        printf("invalid traingle");
     }

    return 0;
}