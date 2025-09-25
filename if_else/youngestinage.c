#include<stdio.h>
int main()
{
 int a,b,c;
    printf("enter the age of alex : ");
    scanf("%d",&a);
     printf("enter the age of zayn : ");
    scanf("%d",&b);
     printf("enter the age of john : ");
    scanf("%d",&c);
    if(a<b && a<c){
        printf("alex is the youngest");
    }
    if(b<a && b<c){
        printf("zayn is youngest");
    }
    if(c<a && c<b){
        printf("john is youngest");
    }
    
        return 0;
    }