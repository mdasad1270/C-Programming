#include <stdio.h>
int main ()
{
    int radius ;
    printf("enter the value of radius : ");
    scanf("%d",&radius);
    float volume = 4 * 3.1415 * radius * radius * radius / 3;
    printf("the value of radius is : %f",volume);
    return 0;
}