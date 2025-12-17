#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

struct node * first=NULL;
struct node * first2=NULL;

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

struct node * split(struct node * first,int count){
    struct node * p=first;
    struct node * q=p->link;

    for(int i=0;i<count/2;i++){
        p=p->link;
        q=q->link;
    }
    p->link=first;
    struct node * ptr=q;
    
    while(q->link!=first){
        q=q->link;
    }

    q->link=ptr;

    first2=ptr;

    return first2;


}

void display(struct node *ptr){

    struct node *start = ptr;
   
    do{
        printf("%d ",ptr->info);
        ptr=ptr->link;
        
    }
    while(ptr!=start);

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

        first=insertAtLast(data);
        count++;
        
    }

    first2=split(first,count);

    printf("first half: ");
    display(first);
    printf("second half: ");
    display(first2);
}


// #include<stdio.h>
// #include<stdlib.h>

// struct node{
//     int info;
//     struct node *link;
// };

// struct node *first1=NULL;
// struct node *first2=NULL;

// struct node *insertatend(int data){
//     struct node *newNode=(struct node *)malloc(sizeof(struct node));
//     newNode->info=data;

//     if(first1==NULL){
//         newNode->link=newNode;
//         first1=newNode;
//     }
//     else{
//         struct node *save=first1;
//         while(save->link!=first1){
//             save=save->link;
//         }
//         save->link=newNode;
//         newNode->link=first1;
        
//     }
//     return first1;
// }

// struct node *split(struct node *first1,int count){
//     struct node *p=first1;
//     struct node *q=p->link;

//     for(int i=0;i<count/2;i++){
//         p=p->link;
//         q=q->link;
//     }

//     p->link=first1;
//     struct node *ptr=q;

//     while(q->link!=first2){
//         q=q->link;
//     }

//     q->link=ptr;

//     first2=ptr;

//     return first2;

// }
// void display(struct node *ptr){

//     struct node *start = ptr;
   
//     do{
//         printf("%d ",ptr->info);
//         ptr=ptr->link;
        
//     }
//     while(ptr!=start);

// }


// void main(){
//     int data,count=0;

//     while(1){
//         printf("Enter data(-1 to stop):");
//         scanf("%d",&data);

//         if(data==-1){
//             break;
//         }

//         first1=insertatend(data);
//         count++;
//     }

//     first2=split(first1,count);

//      printf("first half: ");
//     display(first1);
//     printf("second half: ");
//     display(first2);
// }  