#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

struct node * first=NULL;

struct node * insertAtFirst(int data){
    struct node * newNode=(struct node *)malloc(sizeof(struct node));
    newNode->info=data;

    if(first==NULL){
        newNode->link=newNode;
        first=newNode;
    }
    else{
        struct node * ptr=first;

        while(ptr->link!=first){
            ptr=ptr->link;
        }

        newNode->link=first;
        ptr->link=newNode;
        first=newNode;
    }

    return first;

}

struct node * insertAtLast(int data){
    struct node * newNode=(struct node *)malloc(sizeof(struct node));
    newNode->info=data;

    if(first==NULL){
        newNode->link=newNode;
        first=newNode;
    }
    else{
        struct node * ptr=first;

        while(ptr->link!=first){
            ptr=ptr->link;
            
        }
        ptr->link=newNode;
            newNode->link=first;

    }
    return first;

}

struct node * deleteValue(struct node *first,int pos){
    struct node *p=first;
    struct node *q=p->link;

    int i=0;
    while(i!=pos-1){
        p=p->link;
        q=q->link;
        i++;
    }
    p->link=q->link;
    free(q);

    return first;
    
}



void display(struct node *ptr){

    struct node *start = ptr;
   
    do{
        printf("%d\n",ptr->info);
        ptr=ptr->link;
        
    }
    while(ptr!=start);

}

void main(){

    int data,position;
    printf("enter -1 to stop: \n");

    while(1){
        printf("enter data: ");
        scanf("%d",&data);

        if(data==-1){
            break;
        }

        first=insertAtLast(data);
        
    }
    printf("enter the position you want delete: ");
    scanf("%d",&position);
    first=deleteValue(first,position);
    display(first);
}