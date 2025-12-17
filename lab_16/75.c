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

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d, ", root->info);
        preorder(root->lptr);
        preorder(root->rptr);
    }
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->lptr);
        printf("%d, ", root->info);
        inorder(root->rptr);
    }
}

void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->lptr);
        postorder(root->rptr);
        printf("%d, ", root->info);
    }
}

struct node * min(struct node * root){
    while(root!=NULL && root->lptr!=NULL){
        root=root->lptr;
    }
    return root;
}

struct node * delete(struct node * root,int value){
     
     if(root==NULL){
        return root;
     }
     else if(value<root->info){
        root->lptr=delete(root->lptr,value);
     }
     else if (value>root->info){
        root->rptr=delete(root->rptr,value);
     }
     else{
        if(root->lptr==NULL && root->rptr==NULL){
            free(root);
            root=NULL;
        } 
       else if(root->rptr==NULL){
            struct node*temp=root;
            root=root->lptr;
            free(temp);
            
        }
        else if(root->lptr==NULL){
            struct node*temp=root;
             root=root->rptr;
            free(temp);
           
        }
        else{
           struct node * temp=min(root->rptr);
            root->info=temp->info;
            root->rptr=delete(root->rptr,temp->info);
        }
        
        
     }
     return root;
}
void search(int value,struct node *root)
{
    if(root==NULL)
    {
        printf("%d is not found", value);
        
    }
    else if (value == root->info)
    {
        printf("%d is found", value);
        
    }
    else if (value < root->info)
    {
        root = root->lptr;
        search(value,root);
    }
    else if (value > root->info)
    {
        root = root->rptr;
        search(value,root);
    }
    
}

void main()
{
    int data, choice,value;

    while (1)
    {
        printf("\n");
        printf("enter 0 for exit: \n");
        printf("enter 1 for insert: \n");                                  
        printf("enter 2 for preorder traversal: \n");
        printf("enter 3 for inorder traversal: \n");
        printf("enter 4 for postorder traversal: \n");
        printf("enter 5 for search: \n");
        printf("enter 6 for delete: \n");

        scanf("%d", &choice);

        switch (choice)
        {
        case 0:

            exit(0);

        case 1:
            while (1)
            {
                printf("enter data: ");
                scanf("%d", &data);

                if (data == -1)
                {
                    break;
                }
                root = insert(root, data);
            }
            break;

        case 2:

            printf("preorder traversal:\n");
            preorder(root);
            break;

        case 3:

            printf("inorder traversal:\n");
            inorder(root);
            break;

        case 4:

            printf("postorder traversal:\n");
            postorder(root);
            break;

        case 5:
            
            printf("enter a value you want to search: ");
            scanf("%d", &value);

            search(value,root);
            break;
        

        case 6:

            printf("enter a value to delete: ");
            scanf("%d",&value);
            root=delete(root,value);
            break;

        }
    }
}
