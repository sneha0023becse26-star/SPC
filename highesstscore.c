#include<stdio.h>
int main()
{
 int s1,s2,s3;
 printf("enter scores for three students");
 scanf("%d %d %d", &s1, &s2, &s3);

 if((s1>=0 && s1<=100) && (s2>=0 && s2<=100) && (s3>=0 && s3<=100))
 {
    if(s1>s2 && s1>s3)
    {
        printf("s1 is highest score: %d", s1);
    }
    else if(s2>s1 && s2>s3)
    {
        printf("s2 is highest score: %d", s2);
    }
    else 
    {
        printf("s3 is highest score: %d", s3);
    }
 }
 else
 {
    printf("invalid score");   
 }
}
