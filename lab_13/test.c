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

void swap(struct node * first){
    
    struct node *p=first;
    struct node * q=p->link;
    
    struct node * temp;
    while(p!=NULL){

        temp=q->link;
        p->link=q->link;
        q->link=p;

        printf("%d",q->info);
        printf("%d",p->info);
        p=temp;
        q=p->link;
        

        
    }

   

    


    // struct node *i,*j,*temp;
   
        // for(i=p;i!=NULL;i=i->link){
        //     for(j=i->link;j!=NULL;j=j->link){
                
        //         i->link=j->link;
        //         j->link=i;

        //     }
            
        // }



        
        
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
    swap(first);
    // printLinkedList(first);

}