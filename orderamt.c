#include<stdio.h>
int main()
{
    int ordamt,memfl;
    printf("enter order amount amd membership flag");
    scanf("%d %d", &ordamt, &memfl);   
    
    if(ordamt<=0 || (memfl!=1 && memfl!=0))
    {
        printf("reject");
    }
    else
    {
        if(ordamt>=1000 && memfl==0)
    {
        printf("free delivery: ₹0");
    }
    else if(ordamt>=500 && memfl==1)
    {
        printf("free delivery: ₹0");
    }
    else
    {
        printf("delivery fee: ₹50");
    }
    }
return 0;
}
