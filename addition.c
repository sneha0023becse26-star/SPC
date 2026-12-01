#include<stdio.h>
int main()
{
    int a,b;
    // i want to initialise the value of a and b at run time
    printf("Enter the first number:");
    scanf("%d" ,&a);
    printf("Enter the second number:");
    scanf("%d" ,&b);
    int res= a+b;
    printf("the result of a and b: %d", res);
}
