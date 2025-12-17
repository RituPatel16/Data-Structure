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

// void checkHeight(struct node * root){
//     struct node * ptr=root;
//     int l1,l2;

//     while(ptr!=NULL){
//         ptr=ptr->lptr;
//         l1++;
//     }


// }

int checkHeight(struct node* root) {
    if (root == NULL) return 0;

    int lh = checkHeight(root->lptr);
    if (lh == -1) return -1;

    int rh = checkHeight(root->rptr);
    if (rh == -1) return -1;

    if (abs(lh - rh) > 1) return -1;  // Not balanced

    return 1 + (lh > rh ? lh : rh);
}

int isBalanced(struct node* root) {
    return checkHeight(root) != -1;
}


void main(){
    struct node *root=createtree();
    int isBalanced(root);
}