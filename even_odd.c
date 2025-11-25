#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n%2==0)
    {
        printf("The given number %d is Even Number",n);
    }
    else{
        printf("The given number %d is Odd Number",n);
    }
    return 0;
}
