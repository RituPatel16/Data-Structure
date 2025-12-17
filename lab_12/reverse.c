#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

struct node * first=NULL;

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

struct node * reverse(struct node * first){
    struct node * pred=NULL;
    struct node * curr=first;
    struct node * next=NULL;

    // struct node * temp=NULL;
    // struct node * head=first;
    // struct node * temp2=NULL;


    while(curr!=NULL){
        next=curr->link;
        curr->link=pred;
        pred=curr;
        curr=next;

        // temp2=head->link;
        // head->link=temp;
        // temp=head;
        // head=temp2;
    }

    first=pred;
    return first;

}

void display(struct node * ptr){
    while(ptr!=NULL){

        printf("%d ",ptr->info);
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

    display(first);
    first=reverse(first);
    printf("reverse: ");
    display(first);
}