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

int pre[100],post[100];
int i=0,j=0;

void preorder(struct node *root)
{

    if (root != NULL)
    {
        pre[i++] = root->info;
        // printf("%d",root->info);
        preorder(root->lptr);
        preorder(root->rptr);
    }
}

void postorder(struct node *root)
{

    if (root != NULL)
    {
        postorder(root->lptr);
        postorder(root->rptr);
        post[j++] = root->info;
        // printf("%d",root->info);
    }
}

void isSymmentric()
{

    for (int i = 0; i < size; i++)
    {
        if (pre[i] != post[size - 1 - i])
        {
            printf("tree is not symmentric");
            return;
        }
    }
    printf("tree is symmentric");
}

void main(){

    struct node *root=createtree();
    
    preorder(root);
    postorder(root);

    isSymmentric();
}