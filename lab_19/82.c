#include<stdio.h>
#include<stdlib.h>

#define MAX 100

struct node{
    int vertex;
    struct node* link;
};

struct Graph{
    int numVertices;
    struct node** adjlist;
    int 
};

struct node* createNode(int v){
    struct node* newNode=(struct node*)malloc(sizeof(struct node));
    newNode->vertex=v;
    newNode->link=NULL;
    return newNode;
}

struct Graph* createGraph(int vertices){
    struct Graph* graph=(struct Graph*)malloc(sizeof(struct Graph));
    graph->numVertices=vertices;

    graph->adjlist=
}