#include<stdio.h>
int main()
{
    int n;
    printf("enter a number");
    scanf("%d", &n);

    if(n>0)
    {
        printf("number is positive\n");
    }
    else
    {
        printf("none");
    }
     if(n%2==0)
    {
        printf("number is even\n");
    }
    else
    {
        printf("none");
    }
    if(n%5==0)
    {
            printf("number is divisible by 5\n");
        
    }
    else
    {
        printf("None");
    }

}
