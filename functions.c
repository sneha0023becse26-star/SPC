#include<stdio.h>
int add(int x, int y)
{
    return x+y;
}
int subtract(int x, int y)
{
    return x-y;
}
int multiply(int x, int y)
{
    return x*y;
}
int divide(int x, int y)
{
    return x/y;
}
int modulus(int x, int y)
{
    return x%y;
}
int main()
{
    char choice;
    int a,b;
    while(choice>=0 && choice<=5)
    {
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");

    printf("enter the choice\n");
    scanf("%c\n", &choice);
    switch(choice)
    {
        case '+':
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("the addition of two numbers is %d\n", add(a,b));
        break;

        case '-':
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("the subtraction of two numbers is %d\n", subtract(a,b));
        break;

        case '*':
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("the subtraction of two numbers is %d\n", multiply(a,b));
        break;

        case '/':
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("the division of two numbers is %d\n", divide(a,b));
        break;

        case '%':
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("the modulus of two numbers is %d\n", modulus(a,b));
        break;

        default:
        printf("DEFAULT INPUT");
    }

}
}
