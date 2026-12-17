/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[]={0,1,2,3,4,5,6,7,8};
    int t=5;
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++)
    {
        if(t==a[i])
        {
            printf("found");
            return 0;
        }
    }
    printf("not found");
 

    return 0;
}