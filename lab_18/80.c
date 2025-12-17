#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *lptr;
    struct node *rptr;
};

struct node *root = NULL;

struct node *insert(struct node *root, int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = data;
    newNode->lptr = NULL;
    newNode->rptr = NULL;

    if (root == NULL)
    {
        root = newNode;
    }
    else
    {
        if (data < root->info)
        {
            root->lptr = insert(root->lptr, data);
        }
        else
        {
            root->rptr = insert(root->rptr, data);
        }
    }
    return root;
}

int findMin(struct node *root) {
    if (root == NULL){
        return -1;
    }  

    while (root->lptr != NULL) {
        root = root->lptr;
    }

    return root->info;
}


int findMax(struct node *root) {
    if (root == NULL){
        return -1;
    } 

    while (root->rptr != NULL) {
        root = root->rptr;
    }

    return root->info;
}


void main()
{
    int data;
    while (1)
    {
        printf("enter data: ");
        scanf("%d", &data);
        
        if (data == -1)
        {
            break;
        }
        root=insert(root,data);
    }

    printf("\nSmallest element: %d", findMin(root));
    printf("\nLargest element: %d", findMax(root));
    
}