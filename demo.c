#include <stdio.h>
int reverseno(int n)
{
    int rev=0;
    while(n>0)
    {
        int digit=n%10;
        rev=rev*10+digit;
        n=n/10;
    }
    return rev;
}
int main()
{
    int P;
    P=reverseno(123);
    printf("%d",P);
    if(P==123)
    {
        printf("\nP is palindro number");
    }
    else{
        printf("\nP is not palindro number");
    }
    return 0;
}