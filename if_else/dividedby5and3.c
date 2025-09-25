#include <stdio.h>
int main()
{
   // int a;
   // printf("enter a number : ");
    //scanf("%d", &a);
    //if (a % 5 == 0 && a % 3 == 0)
    //{
     //   printf("the number you enter is divisible by 5&3 : ");
    //}
    //else
    //{
      //  printf("the number you enter is not divisible by 5&3 : ");
    //}
    int a;
    printf("enter a number : ");
    scanf("%d", &a);
    if (a % 5 == 0 || a % 3 == 0)
    {
        printf("the number you enter is divisible");
    }
    else
    {
        printf("the number you enter is not divisible");
    }
    return 0;
}