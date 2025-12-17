#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * lptr;
    struct node * rptr;
};

struct node * first = NULL;

struct node * insAtEnd(int value){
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
        struct node * newNode = (struct node * )malloc(sizeof(struct node));
        newNode->info = value;
        newNode->lptr = save;
        newNode->rptr = NULL;
        save->rptr = newNode;
        return first; 
    }
}

// struct node * deleteAlternate(struct node * first,int count){
//     struct node * p=first;
//     struct node * q;

//     while(p!=NULL && p->rptr!=NULL){
//         q=p->rptr;
//         p->rptr=q->rptr;
    
    
//         for(int i=0;i<count;i++){
            
//             if(i%2!=0){
//                 q->rptr->lptr=p;
                   
//             }
//             free(q);
//             p=p->rptr;
            
//         }   
       
//     }
//     return first;
// }


struct node *deleteAlternate(struct node *first) {
    struct node *p = first;
    struct node *q;
    while (p != NULL && p->rptr != NULL) {
        q = p->rptr; 
        p->rptr = q->rptr; 
        if (q->rptr != NULL) {
            q->rptr->lptr = p; 
        }
        free(q); 
        p = p->rptr;
    }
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
    int data,count=0;

    printf("enter -1 to stop: \n");

    while(1){
        printf("enter data: ");
        scanf("%d",&data);

        if(data==-1){
            break;
        }

        first=insAtEnd(data);
        count++;
        
    }

    first=deleteAlternate(first,count);
    display(first);
}