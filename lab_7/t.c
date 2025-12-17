#include <stdio.h>

int top = -1;
int stack[100];

void push(int x)
{
    top++;
    stack[top] = x;
}

int pop()
{
    return stack[top--];
}

void check(int str[], int size)
{
    int b[size],j = 0;
    push(str[0]);
    for (int i = 0; i < size-1; i++)
    {
        if (stack[top] < str[i + 1])
        {
            b[j] = pop();
            push(str[i+1]);
            j++;
        }
        else if (stack[top] > str[i + 1])
        {
            push(str[i + 1]);  
        }
    }

    while (top!=-1)
        {
            b[j] = pop();
            j++;
        }

    int c = 0;

    for (int j = 0; j < size; j++)
    {
        if (b[j] < b[j + 1])
        {
            c++;
        }
    }

    printf("%d", c);
    if (c == size - 1)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}

int main()
{
    int str[100];
    int input;

    printf("enter no of input: ");
    scanf("%d", &input);

    for (int i = 0; i < input; i++)
    {
        int size;
        printf("enter size: ");
        scanf("%d", &size);

        for (int j = 0; j < size; j++)
        {
            scanf("%d", &str[j]);
        }

        check(str, size);
    }

    return 0;
}