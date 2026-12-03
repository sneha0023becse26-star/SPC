#include<stdio.h>
int add(intx, inty)
{
    return x+y;
}
int subtract(intx, inty)
{
    return x-y;
}
int multiply(int x, inty)
{
    return x*y;
}
int divide(intx, inty)
{
    return x/y;
}
int modulus(int x, inty)
{
    return x%y;
}
int main()
{
    int a,b,add,sub;
    printf("enter two numbers");
    scanf("%d %d" ,&a,&b);
    printf("the sum of two numbers is %d" ,add(a,b));
    printf("the subraction of two numbers is %d" ,subtract(a-b));
    printf("the multiplication of two numbers is %d" ,multiply(a*b));
    printf("the division of two numbers is %d" ,divide(a/b));
    printf("the modulus of two numbers is %d" ,modulus(a%b));
}
