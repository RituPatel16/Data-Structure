#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *lptr;
    struct node *rptr;
};

struct node *root = NULL;
int pre_index = 0;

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

int find(int post[], int value, int l, int h)
{
    // printf("find start\t");
    for (int i = l; i <= h; i++)
    {
        if (value == post[i])
        {
            return i;
        }
        else{
            return -1;
        }
    }
    // printf("find end\t");
}

struct node *createBST(int pre[], int post[], int l, int h, int size)
{
    if (pre_index >= size || l > h)
    {
        return NULL;
    }
    // printf("FFDFG");
    root = insert(root, pre[pre_index]);

    pre_index++;

    int i = find(post, pre[pre_index], l, h);
    if (i != -1)
    {
        root->lptr = createBST(pre, post,  l, i, size);
        root->rptr = createBST(pre, post,  i + 1, h - 1, size);
    }
    return root;
}

void inorder(struct node *root)
{
    printf("h");
    if (root != NULL)
    {
        inorder(root->lptr);
        printf("%d, ", root->info);
        inorder(root->rptr);
    }
}
void main()
{

    int size;
    printf("Enter size: ");
    scanf("%d", &size);

    int pre[size], post[size];

    printf("enter pre order: ");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &pre[i]);
    }

    printf("enter post order: ");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &post[i]);
    }

    int l = 0, h = size - 1;
    root = createBST(pre, post, l, h, size);

    printf("inorder: ");
    inorder(root);
}