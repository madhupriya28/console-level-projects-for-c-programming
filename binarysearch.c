/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[]={0,1,2,3,4,5,6,7,8};
    int t=80;
    int s=0;
    int e=sizeof(a)/sizeof(a[0])-1;
    while(s<=e)
    {
        int mid=(s+e)/2;
        if(a[mid]==t)
        {
            printf("found");
            return 0;
        }
        else if(t>a[mid])
        {
            s=mid+1;
        }
        else
        {
            e = mid-1;
        }
        
    }
    printf("not found");
 

    return 0;
}