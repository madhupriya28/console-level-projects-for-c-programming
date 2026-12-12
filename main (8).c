#include <stdio.h>
#include<stdbool.h>
bool palindrome(int x);
bool palindrome(int x)
 {
   if(x<0)
   {
    return 0;
   }
   long int a=x;
   long int re=0;
   while(x!=0)
   {
    long int rem=x%10;
    re=re*10+rem;
    x=x/10;
   }  
    return a==re;
}
    int main()
    {   
        int x;
        printf("enter a number:");
        scanf("%d",&x);
        palindrome(x);
        if (palindrome(x))
    {
        printf("%d is a palindrome\n", x);
    }
    else
    {
        printf("%d is not a palindrome\n", x);
    }
    }