#include<stdio.h>
int main()
{
    int x,y;
    printf("enter the coordinates : ");
    // scanf("%d",&x);
    // scanf("%d",&y);
    scanf("%d %d",&x,&y);
    if(x==0 && y==0){
        printf("the point is origine");
    }
    else if(x==0){
        printf("lies on y-axis");
    }
    else if(y==0){
        printf("lies on x-axis");
    }
    else{
        printf("this point doesnot lie on x or y axis ");
    }
    return 0;
}