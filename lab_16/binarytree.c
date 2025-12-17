#include<stdio.h>
#include<stdlib.h>

struct node{
    int info;
    struct node *left;
    struct node *right;
};

struct node *createtree(){
    int x,lptr,rptr;

    printf("enter the info(-1 to stop)");
    scanf("%d",&x);

    if(x == -1){
       return NULL;
    }

    struct node *newnode=(struct node*)malloc(sizeof(struct node));
    newnode->info=x;

    printf("do you add %d left child?(1 for yes and 0 for no:)",x);
    scanf("%d",&lptr);

        if(lptr){
            newnode->left=createtree();
        }
        else{
            newnode->left=NULL;
        }

    printf("do you add %d right child?(1 for yes and 0 for no:)",x);
    scanf("%d",&rptr);

        if(lptr){
            newnode->right=createtree();
        }
        else{
            newnode->right=NULL;
        }
        return newnode;
}

void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d",root->info);
        inorder(root->right);
    }
}

void preorder(struct node *root){
    if(root!=NULL){
        printf("%d",root->info);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d",root->info);
    }
}

int main(){

    struct node *root=createtree();

    
    printf("Inorder traversal  : ");
    inorder(root);
    printf("\n");

    printf("Preorder traversal : ");
    preorder(root);
    printf("\n");

    printf("Postorder traversal: ");
    postorder(root);
    printf("\n");

    return 0;
}