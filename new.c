#include<stdio.h>
int main ()
{
    float maths;
    printf("enter the marks of  maths : ");
    scanf("%f",&maths);
    float physics;
    printf("enter the marks of  physics : ");
    scanf("%f",&physics);
    float chemistry;
    printf("enter the marks of chemistry  : ");
    scanf("%f",&chemistry);
    float Eng;
    printf("enter the marks of  Englis : ");
    scanf("%f",&Eng);
    float p  = (maths + physics + chemistry + Eng)/4;
    printf("percentage of all subjects is : %f",p);
    int a = 5 , b = 8;
    printf("\n%d",a + b);
    return 0;
}