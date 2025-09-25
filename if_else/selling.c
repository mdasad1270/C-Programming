#include <stdio.h>
int main()
{
    int c;
    printf("enter the cost price : ");
    scanf("%d", &c);
    int s;
    printf("enter the selling price : ");
    scanf("%d", &s);
    if (c < s)
    {
        printf("the seller made profit of %d", s - c);
    }
    if (c == s)
    {
        printf("seller made no profit no loss");
    }

    if (c > s)
    {
        printf("seller made loss of %d", c - s);
    }

    return 0;
}