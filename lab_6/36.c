#include <stdio.h>

int top = -1;
char stack[100];
int index = 1;

void push(char x)
{
    top++;
    stack[top] = x;
}

char nextchar(char str[100])
{
    if (str[index] != '\0')
    {
        return str[index++];
    }
    else
    {
        return '\0';
    }
}

void check(char str[100])
{
    char next = str[0];
    int countA = 0, countB = 0;

    while (next == 'a')
    {
        countA++;
        next = nextchar(str);
    }
    while (next == 'b')
    {
        countB++;
        next = nextchar(str);
    }
    if (next != '\0')
    {
        printf("invalid");
    }

    if (countA == countB)
    {
        printf("valid"); 
    }
    else
    {
        printf("invalid");
    }
}

int main()
{
    char str[100];
    printf("enter string: ");
    scanf("%s", str);
    check(str);
    return 0;
}