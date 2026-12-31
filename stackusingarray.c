#include<stdio.h>

int arr[5];
int top= -1;
void push( int val )
{
    top++;
    arr[top]=val;
}
void pop()
{
    printf("deleted element %d \n",arr[top]);
    top--;
}
void peak()
{
    printf("top value %d\n",arr[top]);
    
}
int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    peak();
    pop();
    peak();
}