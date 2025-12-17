#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

struct node * first=NULL;
struct node * newHead=NULL;

struct node * insert(int data){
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


struct node* copyList(struct node* first) {
    if (first == NULL) {
        return NULL;
    }
   
    struct node* newHead = (struct node*)malloc(sizeof(struct node));
    newHead->info = first->info;
    newHead->link = NULL;

    struct node* ptr = first->link;
    struct node* save = newHead;

    // Copy the remaining nodes
    while (ptr != NULL) {
        struct node* newNode = (struct node*)malloc(sizeof(struct node));
        newNode->info = ptr->info;
        newNode->link = NULL;
        save->link = newNode;
        save = newNode;
        ptr = ptr->link;
    }

    return newHead;
}

void printLinkedList(struct node *ptr){
   
    while(ptr->link!=NULL){

        printf("%d ",ptr->info);
        ptr=ptr->link;
        
    }
    
}

void main(){
    int data;
    printf("enter -1 to stop: \n");

    while (1) {
    printf("Enter data: ");
    scanf("%d", &data);
    first=insert(data);

        if (data == -1){
            break;
        }

    }
    printf("linked list: ");
    printLinkedList(first);
    newHead=copyList(first);

    printf(" copied linked list: ");
    printLinkedList(newHead);
}
