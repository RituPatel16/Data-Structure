//circular queue

#include <stdio.h>

#define MAX 100
int f = -1;
int r = -1;

int queue[MAX];

void enqueue(int n, int y)
{

    if ((r + 1) % n == f)
    {
        printf("queue overflow");
        return;
    }

    if (f == -1)
    {
        f = 0;
        r = 0;
    }

    else
    {
        r = (r + 1) % n;
    }
    queue[r] = y;
}

int dequeue(int n)
{

    if (f == -1)
    {
        printf("Queue underflow");
        return -1;
    }
    int y = queue[f];

    if (f == r)
    {
        f = -1;
        r = -1;
    }
    else
    {
        f = (f + 1) % n;
    }

    return y;
}

void display(int n)
{

    if (f == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    int i = f;
    while (1)
    {
        printf("%d ", queue[i]);
        if (i == r)
            break;
        i = (i + 1) % n;
    }
}

int main()
{

    int n, choice, value;

    printf("enter the size(max size:100):");
    scanf("%d", &n);

    if (n > MAX || n <= 0)
    {
        printf("Invalid size");
        return 0;
    }

    while (1)
    {
        printf("\n1.----- Enqueue-----\n2.----- Dequeue-----\n3.----- Display-----\n4.----- Exit-----\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("enter the value:");
            scanf("%d", &value);
            enqueue(n, value);
            break;

        case 2:

            value = dequeue(n);
            if (value != -1)
                printf("%d", value);
            break;

        case 3:
            display(n);
            break;

        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}