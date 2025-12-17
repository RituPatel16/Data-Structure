#include <stdio.h>
#include <stdlib.h>
#define size 5

int Q[size];
int f = -1, r = -1;

void dqInsert_rear(int data)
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

void dqInsert_front(int data){
    if(f==0){
        printf("overflow");
        return;
    }

    if(f==-1){
        f=0;
        r=0;
    }
    else{
        f--;
    }
    Q[f]=data;
}

void dqDelete_front()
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

void dqDelete_rear(){
    if(r==-1){
        printf("underflow");
        return ;
    }

    int y=Q[r];

    if(r==f){
        r=-1;
        f=-1;
    }
    else{
        r--;
    }
printf("element deleted: %d",y);
    
}

void display()
{
    if (f == -1)
    {
        printf("empty queue: ");
        return;
    }

    int i = f;
    while (1)
    {
        printf("%d", Q[i]);
        if (i == r)
        {
            break;
        }
        i = (i + 1) % size;
    }
}

void main()
{
    int data, choice;

    while (1)
    {

        printf("enter 0 to exit: \n");
        printf("enter 1 to Insert at front end: \n");
        printf("enter 2 to Insert at rear: \n");
        printf("enter 2 to Delete from front end: \n");
        printf("enter 2 to Delete from rear end: \n");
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
                dqInsert_rear(data);
            }
            break;

        case 2:

            while (1)
            {
                printf("enter data: ");
                scanf("%d", &data);

                if (data == -1)
                {
                    break;
                }
                dqInsert_front(data);
            }
            break;           

        case 3:

            dqDelete_front();
            break;

        case 4:

            dqDelete_rear();
            break;


        case 5:

            display();
            break;
        }
    }
}