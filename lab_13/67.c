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

int gcd(struct node * p){
    struct node * pred=p;
    struct node * save=p->link;

    int temp=0;
    while(pred!=NULL && save!=NULL){
        if(pred->info > save->info){

            for(int i=1;i<=save->info;i++){
                if(pred->info%i==0 && save->info%i==0){
                    temp=i;
                }
            }
            return temp;
        }
        else{

            for(int i=1;i<=pred->info;i++){
                if(pred->info%i==0 && save->info%i==0){
                    temp=i;
                }
            }
            return temp;

        }
       
    }
    
}

struct node * insertMiddle(struct node * first){
    struct node * pred=first;
    struct node * save=pred->link;

    while(pred!=NULL && save!=NULL){
        int data=gcd(pred);

        
        struct node * newNode=(struct node *)malloc(sizeof(struct node));
        newNode->info=data;
        newNode->link=save;
        pred->link=newNode;

        pred=newNode->link;
        save=save->link;


    }

    return first;
}

void printLinkedList(struct node *ptr){
   struct node * save=ptr;
    while(save!=NULL){

        printf("%d\n",save->info);
        save=save->link;
        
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
    first=insertMiddle(first);
    printLinkedList(first);

}