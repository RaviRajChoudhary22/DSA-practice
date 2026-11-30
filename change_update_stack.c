#include <stdio.h>

#define MAX 10

static void display(const int stack[], int top)
{
    if (top < 0)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack (top to bottom): ");
    for (int i = top; i >= 0; --i)
        printf("%d%s", stack[i], i == 0 ? "\n" : " <- ");
}

void change(int stack[], int top)
{
    int position, new_value, index;

    if (top < 0)
    {
        printf("Stack is empty. There is no element to change.\n");
        return;
    }

    printf("Enter position from top (1 to %d): ", top + 1);
    if (scanf("%d", &position) != 1)
    {
        printf("Invalid input.\n");
        return;
    }

    if (position < 1 || position > top + 1)
    {
        printf("Element does not exist at this location.\n");
        return;
    }

    printf("Enter the new value: ");
    if (scanf("%d", &new_value) != 1)
    {
        printf("Invalid value.\n");
        return;
    }

    index = top - position + 1;
    stack[index] = new_value;ch
    printf("Updated position %d with value %d.\n", position, new_value);
}

int main(void)
{
    int stack[MAX] = {10, 20, 30, 40};
    int top = 3;
    int choice;

    printf("Stack change operation\n");
    display(stack, top);

    while (1)
    {
        printf("\n1. Change an element\n");
        printf("2. Display stack\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid choice. Please enter 1, 2, or 3.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
            }
            continue;
        }

        switch (choice)
        {
        case 1:
            change(stack, top);
            break;
        case 2:
            display(stack, top);
            break;
        case 3:
            printf("Exiting program.\n");
            return 0;
        default:
            printf("Invalid choice. Please enter 1, 2, or 3.\n");
        }
    }
}