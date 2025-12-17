#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * lptr;
    struct node * rptr;
};

struct node * insAtFront(struct node * first,int value){
    struct node * save = first;
    if(first == NULL){
        first = (struct node * )malloc(sizeof(struct node));
        first->info = value;
        first->lptr = NULL;
        first->rptr = NULL;
        return first;
    }else{
        struct node * newNode = (struct node * )malloc(sizeof(struct node));
        newNode->info = value;
        newNode->rptr = save;
        newNode->lptr = NULL;
        save->lptr = newNode;
        save = newNode;
        return save;
    }
}

struct node * insAtEnd(struct node * first,int value){
    if(first == NULL){
        first = (struct node * )malloc(sizeof(struct node));
        first->info = value;
        first->lptr = NULL;
        first->rptr = NULL;
        return first;
    }else{
        struct node * save = first;

        while(save->rptr != NULL){
            save = save->rptr;
        }

        struct node * newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = value;
        newNode->lptr = save;
        newNode->rptr = NULL;
        save->rptr = newNode;
        return first; 
    }
}

struct node * deleteSpe(struct node *first,int value){
    struct node* save = first;
    while(save->info != value) {
        save = save->rptr;
    }
    if(save->lptr == NULL) {
        first = save->rptr;
    } else if(save->rptr == NULL) {
        save->lptr->rptr = NULL;
    } else {
        save->lptr->rptr = save->rptr;
        save->rptr->lptr = save->lptr;
    }
    free(save);
    return first;
}

void display(struct node * save){
    if(save == NULL){
        printf("List is empty.\n");
    }else{
        while(save != NULL){
            printf("%d ",save->info);
            save = save->rptr;
        }
        printf("\n");
    }
}

void main(){
    struct node * first = NULL;
    int check = 1;
    int value = 0;
    while (check != 0)
    {
        printf("Enter 1 to Insert a node at the front of the linked list. : \n");
        printf("Enter 2 to Insert a node at the end of the linked list. : \n");
        printf("Enter 3 to Delete a node from specified position. : \n");
        printf("Enter 4 to Display all nodes. : \n");
        scanf("%d", &check);
        switch (check)
        {
        case 1:
            printf("Enter info of node to be added : ");
            scanf("%d", &value);
            first = insAtFront(first,value);
            break;
        case 2:
            printf("Enter info of node to be added : ");
            scanf("%d", &value);
            first = insAtEnd(first,value);
            break;
        case 3:
            printf("Enter info of node to be deleted : ");
            scanf("%d", &value);
            first = deleteSpe(first,value);
            break;
        case 4:
            display(first);
            break;
        }
        printf("Enter 0 to end else anything to continue  : ");
        scanf("%d", &check);
    }
}