#include<stdio.h>
#include<stdlib.h>

struct node{
    
    int power,coff;
    struct node * link;
};

struct node * first=NULL;
struct node * first2=NULL;
struct node * first3=NULL;

struct node * abc(int power,int coff){
    struct node * newNode=(struct node *)malloc(sizeof(struct node));
    newNode->power=power;
    newNode->coff=coff;
    newNode->link=NULL;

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

struct node * addition(struct node * first,struct node * first2){
    struct node * p=first;
    struct node * q=first2;
    struct node * r=NULL;

    struct node *i,*j;

    while(p!=first && q!=first2){
        for(i=p;i!=first;i=i->link){
            for(j=q;j!=first2;j=j->link){
                

                if(p->power==q->power){
                    struct node * new=(struct node *)malloc(sizeof(struct node));
                    new->power=p->power;
                    new->coff=p->coff+q->coff;
                    
                    if(r==NULL){
                        new->link=new;
                        r=new;
                    }
                    else{
                        struct node * ptr=r;

                        while(ptr->link!=r){
                            ptr=ptr->link;
                        }

                        new->link=r;
                        ptr->link=new;
                        r=new;
                    }
                }    
                
                
            }
        }
    }
    return r;
        
    

}

void display(struct node *ptr){

    struct node *start = ptr;
   
    do{
        printf("%dX^%d",ptr->coff,ptr->power);
        ptr=ptr->link;
        
    }
    while(ptr!=start);

}

void main(){
    int choice;
    int power,coff;
    while(1){
    printf("enter choice: ");
    scanf("%d",&choice);

    switch(choice){
        case 1:
            printf("enter power: ");
            scanf("%d",&power);
            printf("enter coff: ");
            scanf("%d",&coff);

            first=abc(power,coff);
                if(power==-1 && coff==0){
                    break;
                }
            break;

        case 2:
            printf("enter power: ");
            scanf("%d",&power);
            printf("enter coff: ");
            scanf("%d",&coff);

            first2=abc(power,coff);
                if(power==-1 && coff==0){
                    break;
                }
            break;

        case 3:
            first3=addition(first,first2);
            break;
        case 4:
            display(first3);
        case 5:
            exit(0);

            }
    }

        

    
   
}