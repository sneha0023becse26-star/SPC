#include <stdio.h>

int main()
{
    int n,reverse=0;
    printf("enter the  number");
    scanf("%d",&n);

    int original = n;

    //logic
    while(n>0){
        int digit = n%10;
        reverse=reverse*10+digit;
        n=n/10;

    }
    if(reverse==original){
        printf("pallindrome");
    }
    else{
        printf("not a pallindrome");
    }
    return 0;
}


