#include<stdio.h>
#include<stdlib.h>

#define size 5

int stack[size];
int top = -1;

void status(void);
void push(int value);

int main()
{   
    status();

    push(10);
    push(20);
    push(30);

    status();

    push(40);
    push(50);

    status();

    return 0;
}

void push(int value)
{
    if(top == size - 1)
    {
        printf("stack overflow! cannot push %d\n", value);
        return;
    }

    else
    {
        stack[++top] = value;
        printf("pushed %d into the stack.\n", value);
    }
}

void status()
{
    if(top == -1)
    {
        printf("stack is empty\n");
        return;
    }

    else
    {
        printf("element at top location (index %d) is : %d\n", top, stack[top]);
    }

    int free_slots = size - (top + 1);
    float free_percent = ((float)free_slots / size) * 100.0f;
    printf("free slots : &d out of %d\n", free_slots, size);
    printf("percentage of free stack is : %.2f%%\n", free_percent);
}
