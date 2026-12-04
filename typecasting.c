#include<stdio.h>
#include<limits.h> //char,int,short,long range values
int main()
{
    char b = 66;
    signed char d= 100;
    unsigned char e= 250;
    int c = (int)10.5;
    short int a= 9999999;
    printf("The values of var a is %hd/n" ,a);
    printf("The values of var b is %c/n" ,b);
    printf("The values of var c is %d/n" ,c);
    printf("The values of var d is %c/n" ,d);
    printf("The values of var e is %d/n" ,e);
}
