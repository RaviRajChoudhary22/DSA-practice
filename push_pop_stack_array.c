#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

int s[20];
int i, item, top = -1;
int size 10;

void push();
void pop();
void display();

void main();
{
    int ch;
    while (1)
    {
        printf("array implementation of a stack\n");
        printf("***[1].Push***\n");
        printf("***[2].Pop***\n");
        printf("***[3].Display***\n");
        printf("***[4].Exit***\n");
        printf("enter your choice(1,......4)");

        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            printf("push operation");
            printf("\n enter the new item");
            scanf("%d", &item);

            push();
            break;

        case 2:
            printf("pop operation");
            pop();
            break();

        case 3:
            display();
            break;

        case 4:
            exit(1);
        }
    }
}

void push()
{
    if(top == size - 1)
    {
        printf("stack is overflow");
        getch();
        exit();
    }

    else
    {
        top = top +  1;
        s[top] = item;
    }
}

void pop
{
    if(top == -1)
    {
        printf("stack is empty");
    }

    else
    {
        item = s[top];
        top = top - 1;
        printf("deleted item is %d", item);

        getch();
    }
}

void display()
{
    int i = 0;
    if(top == -1)
    {
        printf("stack is empty");
    }

    else
    {
        i = top;
        while(i>=0)
        {
            printf("%d\n", s[i]);
            i = i - 1;
        }
    }
}