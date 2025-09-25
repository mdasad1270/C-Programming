#include<stdio.h>
int main()
{
    float maths;
    printf("enter the marks of maths : ");
    scanf("%f",&maths);
    float physics;
    printf("enter the marks of physics : ");
    scanf("%f",&physics);
    float chemistry;
    printf("enter the value of chemistry : ");
    scanf("%f",&chemistry);
    float english;
    printf("enter the marks of english : ");
    scanf("%f",&english);
    float economics;
    printf("enter the marks os economics : ");
    scanf("%f",&economics);
    float p = (maths + physics + chemistry + english + economics)/5;
    printf("total percent of 5 subjects is : %f ",p);
    return 0;
}