#include <stdio.h>

char stack[100];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    if (top == -1)
    {
        return '\0';
    }
    return stack[top--];
}

void check(char str[])
{
    char next, temp;
    int i = 0;
    
    while (next != '\0')
    {
        next = str[i];
        while (next != ')' && next != ']' && next != '}')
        {
            push(next);
            next = str[i];
        }
        temp = pop();

        if ((temp == '(' && next == ')') ||
            (temp == '[' && next == ']') ||
            (temp == '{' && next == '}'))
        {
            next = str[i];
        }
        else
        {
            printf("0\n");
            return;
        }

    }

    if (top == -1 && next=='\0')
    {
        printf("1\n");
    }
    else
    {
        printf("0\n");
    }
}

int main()
{

    int n;
    char str[100];
    printf("enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        printf("enter string: ");
        scanf("%s", str);
        check(str);
    }

    return 0;
}