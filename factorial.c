#include<stdio.h>
//Capable upto 12 Factorials and size is 18
int main()
{
    int num,i;
    long long fact=1;
    printf("Enter a Number:");
    scanf("%d",&num);
    for(i=1;i<=num;++i)
    {
        fact *= i;
    }
    printf("The factorial of number %d is %lld",num,fact);
    return 0;
}
