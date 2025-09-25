#include<stdio.h>
int main()
{
    int l,b,area,perimeter;
    printf("enter length : ");
    scanf("%d",&l);
    printf("enter bredth : ");
    scanf("%d",&b);
    area = l * b;
    perimeter = 2*(l+b);
    if(area>perimeter){
        printf("area of rectangle is greater than peremeter");
    }
    if(area==perimeter){
        printf("area of rectangle is not greater nor smaller");
    }
    if(area<perimeter){
        printf("area of rectangle is not greater than peremeter");
    }

    
    return 0;
}