#include<stdio.h>
int main()
{
    int zayn,alex,john;
    printf("enter the age of zayn : ");
    scanf("%d",&zayn);
    printf("enter the age of alex : ");
    scanf("%d",&alex);
    printf("enter the age of john : ");
    scanf("%d",&john);
    if(zayn<alex){
        if(zayn<john)
        printf("%d zayn is youngest",zayn);
        else
        printf("%d john is youngest",john);
    }
    else{
        if(alex<john)
        printf("%d alex is youngest",alex);
        else
        printf("%d john youngest",john);
    }
    return 0;
}