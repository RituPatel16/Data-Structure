#include<stdio.h>
#include<stdlib.h>
void main(){
    int size;
    printf("enter size: ");
    scanf("%d",&size);

    int *ptr=(int *)malloc(sizeof(int));

    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",ptr+i);
    }
    for(int i=0;i<size;i++){
        printf("%d",*ptr+i);
    }
}