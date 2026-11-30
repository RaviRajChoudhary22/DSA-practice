#include<stdio.h>

#define max 10

int stack[max];
int top = -1;

void push(int value);
void peep();

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);

    peep();

    return 0;
}

void push(int value)
{
    if(top >= max - 1)
    {
        printf("stack overflow\n");
        return;
    }

    else
    {
        stack[++top] = value;
    }
}

void peep()
{
    int i, element;

    printf("enter the location from top (1 = top element):");
    scanf("%d", &i);

    if(i <= 0 || top - i + 1 < 0)
    {
        printf("element not exist at this location\n");
    }

    else
    {
        element = stack[top - i + 1];
        printf("element at location %d from top is %\n", i, element);
    }
}