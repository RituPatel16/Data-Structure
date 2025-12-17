//queue
//FIFO
#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;    
};

struct node * first=NULL;

struct node * insertAtLast(int data){
    struct node * newNode=(struct node *)malloc(sizeof(struct node));
    newNode->info=data;
    newNode->link=NULL;

    if(first==NULL){
        first=newNode;
    }
    else{
        struct node * ptr=first;

        while(ptr->link!=NULL){
            ptr=ptr->link;
        }

        ptr->link=newNode;
    }
    return first;
}

struct node *delete(struct node * first){
    struct node * ptr=first;
    first=ptr->link;
    ptr->link=NULL;
    free(ptr);

    return first;
}

void printLinkedList(struct node *ptr){
   
    while(ptr!=NULL){

        printf("%d\n",ptr->info);
        ptr=ptr->link;
        
    }
    
}

void main(){
    int data;
    printf("enter -1 to stop: \n");
    while(1){

        printf("enter data: ");
        scanf("%d",&data);
        
        if(data==-1){
            break;
        }

        first=insert(data);
    }

    printLinkedList(first);
    printf("after deletind the first node: \n");

        first=delete(first);
        printLinkedList(first);
}