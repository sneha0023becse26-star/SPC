#include<stdio.h>
int main()
{
    int numb;
    printf("enter a number");
    scanf("%d", &numb);

    if(numb%3==0 && numb%5!=0)
    {
        printf("yes");
    }
    else if(numb%3!=0 && numb%5==0)
    {
        printf("yes");
    }
    else{
        printf("no");
    }
    return 0;
}
