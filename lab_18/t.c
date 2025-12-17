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

struct node *insert(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = data;
    newNode->lptr = NULL;
    newNode->rptr = NULL;

    return newNode;
}

int find(int post[], int value, int l, int h)
{
    for (int i = l; i <= h; i++)
    {
        if (value == post[i])
        {
            return i;
        }
    }
    return -1;
}

struct node *createBST(int pre[], int post[], int l, int h, int size)
{
    if (pre_index >= size || l > h)
    {
        return NULL;
    }
    struct node *root = insert(pre[pre_index]);

    pre_index++;
    
    if (l == h || pre_index >= size) {
        return root;
    }

    int i = find(post, pre[pre_index], l, h);

    
    if (i != -1 && i < h)
    {
        root->lptr = createBST(pre, post,  l, i, size);
        root->rptr = createBST(pre, post,  i + 1, h - 1, size);
    }
    return root;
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
    struct node *root  = createBST(pre, post, l, h, size);

    printf("inorder: ");
    inorder(root);
}