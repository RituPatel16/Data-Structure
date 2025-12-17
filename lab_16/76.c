#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *lptr;
    struct node *rptr;
};

int size=0;

struct node *createtree(){
    int x,left,right;

    printf("enter the info(-1 to stop)");
    scanf("%d",&x);

    if(x == -1){
       return NULL;
    }

    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->info=x;
    size++;

    printf("do you add %d left child?(1 for yes and 0 for no:)",x);
    scanf("%d",&left);

        if(left){
            newnode->lptr=createtree();
        }
        else{
            newnode->lptr=NULL;
        }

    printf("do you add %d right child?(1 for yes and 0 for no:)",x);
    scanf("%d",&right);

        if(right){
            newnode->rptr=createtree();
        }
        else{
            newnode->rptr=NULL;
        }
        return newnode;
}

int pre1[100],pre2[100];
int i=0,j=0;

void preorder(struct node *root,int pre[])
{

    if (root != NULL)
    {
        pre[i++] = root->info;
        // printf("%d",root->info);
        preorder(root->lptr,pre);
        preorder(root->rptr,pre);
    }
}

void isSame(){

    for (int i = 0; i < size; i++)
    {
        if (pre1[i] != pre2[i])
        {
            printf("tree is not same");
            return;
        }
    }
    printf("tree is same");
}



void main(){

    printf("enter for tree-1: ");
    struct node *root1=createtree();

    printf("enter for tree-2: ");
    struct node *root2=createtree();
    
    preorder(root1,pre1);
    preorder(root2,pre2);

    isSame();
}