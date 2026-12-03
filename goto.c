#include<stdio.h>
int main()
{
int n;
int fact=1;
scanf("%d", &n);
if(n<0)
{
    printf("invalid input");
}

for(int i=1;i<=n;i++)
{
fact=fact*i;
}
printf("the factorial of a number is %d", fact);
}
