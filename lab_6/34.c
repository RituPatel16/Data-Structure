#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int top = -1;
int Stack[SIZE];

void push(int x)
{
    if (top >= SIZE - 1)
    {
        printf("overflow");
        return;
    }
    top++;
    Stack[top] = x;
}

int pop()
{
    if (top == -1)
    {
        printf("underflow");
        return -1;
    }
    top--;
    return Stack[top + 1];
}

int peep(int i)
{
    if (top - i + 1 <= 0)
    {
        printf("stack underflow");
        return 0;
    }
    return printf("%d", Stack[top - i + 1]);
}

void change(int i, int x)
{
    if (top - i + 1 <= 0)
    {
        printf("stack underflow");
    }
    Stack[top - i + 1] = x;
}

void display()
{
    for (int i = top; i >= 0; i--)
    {
        printf("%d", Stack[i]);
    }
}
int main()
{

    int choice, x, a, i;
    while (1)
    {
        printf("enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            while (1)
            {
                printf("enter x: ");
                scanf("%d", &x);
                if (x == -1)
                {
                    break;
                }

                push(x);
            }
            break;

        case 2:
            a = pop();
            break;

        case 3:
            display();
            break;

        case 4:

            printf("enter i: ");
            scanf("%d", &i);
            peep(i);
            break;

        case 5:

            printf("enter x: ");
            scanf("%d", &x);
            printf("enter i: ");
            scanf("%d", &i);
            change(i, x);

            break;
        }
    }
    return 0;
}