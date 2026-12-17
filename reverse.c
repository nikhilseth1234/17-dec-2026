#include<stdio.h>
int reverse(int n)
{
    int rev=0;
    while(n>0)
    {
        int digit = n%10;
        rev=rev*10+digit;
        n=n/10;
        }
    return rev;
    }
    int main ()
    {
      int n;
    scanf("%d",&n);
    int rev = reverse(n);
    printf("original no=%d",n);
    printf("reverse no=%d",rev);
    if(n==rev)
    {
        printf("palindrome no. ");
    } 
    else 
    {
        printf("not palindrome no.");
    }
}
    
