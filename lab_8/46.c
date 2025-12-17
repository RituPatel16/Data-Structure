//queue

#include <stdio.h>
#include <stdlib.h>
#define size 100

int Q[size];
int f = -1, r = -1;

void enqueue(int data)
{
    if (r >= size)
    {
        printf("overflow");
        return;
    }
    r++;
    Q[r] = data;

    if (f == -1)
    {
        f = 0;
    }
}

void dequeue()
{
    if (f == -1)
    {
        printf("underflow");
        return ;
    }

    int y = Q[f];

    if (f == r)
    {
        f = r = -1;
    }
    else{
        f++;
    }
    printf("element deleted: %d",y);

}

void display()
{
    for (int i = f; i <= r; i++)
    {
        printf("%d", Q[i]);
    }
}

void main()
{
    int data, choice;

    while (1)
    {

        printf("enter 0 to exit: \n");
        printf("enter 1 to enqueue: \n");
        printf("enter 2 to dequeue: \n");
        printf("enter 3 to display: \n");

        printf("enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 0:

            exit(0);

        case 1:
            while (1)
            {
                printf("enter data: ");
                scanf("%d", &data);

                if (data == -1)
                {
                    break;
                }
                enqueue(data);
            }
            break;

        case 2:

            dequeue();
            break;

        case 3:

            display();
            break;
        }
    }
}