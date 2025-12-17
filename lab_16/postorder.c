 #include<stdio.h>
#include<stdlib.h>

struct node {
    int info;
    struct node *left;
    struct node *right;
};

struct node *createnode(int x){
    struct node*newnode=(struct node*)malloc(sizeof(struct node));
    newnode->info=x;
    newnode->left=NULL;
    newnode->right=NULL;
    return newnode;
}

struct node *insert(struct node *root,int x){

    if(root==NULL){
        return createnode(x);
    }

    if(x<root->info){
        root->left=insert(root->left,x);
    }
    else if(x>root->info){
        root->right=insert(root->right,x);
    }
    return root;
}

void postorder(struct node *root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d",root->info);
    }
}

int main(){
    struct node *root=NULL;
    int x;
    while (1)
    {
        printf("enter info(-1 to stop)");
        scanf("%d",&x);

        if(x == -1){
            break;
        }

        root=insert(root,x);
    }
    printf("postorder traversal:\n");
    postorder(root);
    printf("\n");
    
    return 0;
}