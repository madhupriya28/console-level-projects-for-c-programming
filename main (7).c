/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/



#include <stdio.h>

void add(int a, int b);
void sub(int a, int b);
void pro(int a, int b);
void divi(int a, int b);
int choice(int cho);

int main()
{
    int cho = 1;

    while(cho == 1)
    {
        char op;
        int x, y;

        printf("\nEnter operator (a=add, s=sub, m=mul, d=div): ");
        scanf(" %c", &op);

        printf("Enter two numbers: ");
        scanf("%d %d", &x, &y);

        if(op == 'a')
        {
            add(x, y);
        }
        else if(op == 's')
        {
            sub(x, y);
        }
        else if(op == 'm')
        {
            pro(x, y);
        }
        else if(op == 'd')
        {
            divi(x, y);
        }
        else
        {
            printf("Invalid operator\n");
        }

        cho = choice(cho);
    }

    return 0;
}

void add(int a, int b)
{
    printf("Sum = %d\n", a + b);
}

void sub(int a, int b)
{
    printf("Difference = %d\n", a - b);
}

void pro(int a, int b)
{
    printf("Product = %d\n", a * b);
}

void divi(int a, int b)
{
    if(b == 0)
    {
        printf("Division by zero is not possible\n");
    }
    else
    {
        printf("Division = %d\n", a / b);
    }
}

int choice(int cho)
{
    printf("\nDo you want to continue (1 for yes | 0 for no): ");
    scanf("%d", &cho);
    return cho;
}
