#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter three positve side lenghts of a triangle");
    scanf("%d %d %d", &a, &b, &c);

    if(a<=0 || b<=0 || c<=0)
    {
        printf("invalid input");
    }
    else
    {
        if(a==b && b==c)
        {
            printf("Equilateral triangle");
        }
        else if(a==b || b==c || c==a)
        {
            printf("Isoscles triangle");
        }
        else if(a!=b && b!=c && c!=a)
        {
            printf("Scalene triangle");
        }
        else
        {
            printf("Invalid triangle");
        }
    }
}
