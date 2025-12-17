#include<stdio.h>
#include<stdlib.h>
void main(){
    int size,temp;
    printf("enter size: ");
    scanf("%d",&size);

    int *ptr=(int *)malloc(sizeof(int));

    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",ptr+i);
    }

    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            if(*(ptr+i)<*(ptr+j)){
                temp=*(ptr+j);
                *(ptr+j)=*(ptr+i);
                *(ptr+i)=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
        printf("%d",*(ptr+i));
    }
}