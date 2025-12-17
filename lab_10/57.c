#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

struct node * first=NULL;

void insertAtFirst(int data){
    struct node * newNode=(struct node*)malloc(sizeof(struct node));
    newNode->info=data;
    newNode->link=first;
    first=newNode;
}

void insertAtLast(int data){
    struct node * newNode=(struct node*)malloc(sizeof(struct node));
    
    newNode->info=data;
    newNode->link=NULL;
    if(first==NULL){
        first=newNode;
        return;
    }

    struct node * ptr=first;

    while(ptr->link!=NULL){
        ptr=ptr->link;
    }
    ptr->link=newNode;
    
}

void deleteFirst(){
    
    if(first==NULL){
        printf("node not found\n");
    }
    else{
        struct node * ptr=first;
        first=ptr->link;
        ptr->link=NULL;
        free(ptr);
    }
}

void deleteLast(){

    if(first==NULL){
        printf("node not found\n");
    }
    else{
        struct node * pred=first;
        struct node * save=first->link;

        while(save->link!=NULL){
            pred=pred->link;
            save=save->link;
        }

        pred->link=NULL;
        free(save);
    }
}

void deleteAtPosition(int pos){

    struct node * pred=first;
    struct node * save =pred->link;

    int i=0;
    while(i!=pos-1){
        save=save->link;
        pred=pred->link;
        i++;
    }
    pred->link=save->link;
    free(save);
}

void countNodes(){
    struct node * ptr=first;
    int count=0;
    while(ptr!=NULL){
        count++;
        ptr=ptr->link;
        
    }
    printf("no. of nodes are: %d\n",count);
}

void display(){
    struct node * ptr=first;
    while(ptr!=NULL){
        printf("%d\n",ptr->info);
        ptr=ptr->link;
    }

}

void main(){

    int data,choice,pos;
    while(1){
        printf("enter 0 for exit: \n");
        printf("enter 1 for inserting at first: \n");
        printf("enter 2 for display all node: \n");
        printf("enter 3 for delete first node: \n");
        printf("enter 4 for inserting at last: \n");
        printf("enter 5 for deleat last node: \n");
        printf("enter 6 for Delete a node from specified position: \n");
        printf("enter 7 for count the number of nodes: \n");

        scanf("%d",&choice);

        switch(choice){
            case 0:
            
                exit(0);
            
            case 1:
        
                printf("enter data: ");
                scanf("%d",&data);
                insertAtFirst(data);
                display();
                break;
        
            case 2:
            
                display();
                break;
            
            case 3:
            
                deleteFirst();
                display();
                break;
            
            case 4:
            
                printf("enter data: ");
                scanf("%d",&data);
                insertAtLast(data);
                display();
                break;

            case 5:

                deleteLast();
                display();
                break;

            case 6:

                printf("enter position: ");
                scanf("%d",&pos);

                deleteAtPosition(pos);
                display();
                break;

            case 7:

                countNodes();
                display();
                break;

            default:
            
               printf("invalid choice");
               break;
            
        }
    }
}
