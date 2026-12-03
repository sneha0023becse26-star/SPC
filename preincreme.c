#include<stdio.h>
int main()
{
    int i;
    for(i=1; ++i<=10; i++)
    if(i==3)
    {
        continue;
    }
    printf("the value of n is %d\n", i);
}

