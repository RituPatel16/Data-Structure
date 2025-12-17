//stack
//LIFO

#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;    
};

struct node * first=NULL;

struct node * insertAtFirst(int data){

    struct node * newNode=(struct node*)malloc(sizeof(struct node));
    newNode->info=data;
    newNode->link=first;
    first=newNode;

    return first;
}

struct node * deleteTop(struct node * first){
    if(first==NULL){
        printf("node not found\n");
        return NULL;
    }
    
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
    printf("Enter -1 to stop:\n");

while (1) {
    printf("Enter data: ");
    scanf("%d", &data);
    if (data == -1){
        break;
    }
    first = insertAtFirst(data);
}

    printLinkedList(first);
    printf("after deletind the first node: \n");

    first=deleteTop(first);

    printLinkedList(first);
}