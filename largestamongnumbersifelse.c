#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter the number");
    scanf("%d %d %d" ,&a,&b,&c);

    if(a>b)
    {
        if(a>c)
        {
            printf("the largest number is a");
        }
        else
        {
            printf("the largest number is c");
        }
    }
    else if(b>a)
    {
        if(b>c)
        {
            printf("the largest number is b");
        }
        else
        {
            printf("the largest number is c");
        }
    }
    else
    {
        printf("the largest number is c");
    }
    return 0;
}
