#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node * link;
};

void compare(struct node * first1,struct node * first2){
    struct node * ptr1=first1;
    struct node * ptr2=first2;

    int count=0,a=0;

    while(first1->link!=NULL && first2->link!=NULL){
        count++;
        first1=first1->link;
        first2=first2->link;
    }

    while(ptr1->link!=NULL && ptr2->link!=NULL){
        
        if(ptr1->info==ptr2->info){

            a++;
        }
        ptr1=ptr1->link;
        ptr2=ptr2->link;
        
    }
    if(a==count){
        printf("both linked list are same");
    }
    else{
        printf("both linked list are not same");
    }
}

void main(){
    struct node * first1=(struct node *)malloc(sizeof(struct node));
    struct node * second1=(struct node *)malloc(sizeof(struct node));
    struct node * third1=(struct node *)malloc(sizeof(struct node));

    first1->info=2;
    first1->link=second1;

    second1->info=4;
    second1->link=third1;

    third1->info=6;
    third1->link=NULL;

    struct node * first2=(struct node *)malloc(sizeof(struct node));
    struct node * second2=(struct node *)malloc(sizeof(struct node));
    struct node * third2=(struct node *)malloc(sizeof(struct node));

    first2->info=2;
    first2->link=second2;

    second2->info=4;
    second2->link=third2;

    third2->info=6;
    third2->link=NULL;

    compare(first1,first2);
}