#include<stdio.h>
#include<stdlib.h>
void main(){
    int size,sum=0;
    printf("enter size: ");
    scanf("%d",&size);

    int *ptr=(int *)malloc(size*sizeof(int));

    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",ptr+i);
        sum=sum+*(ptr+i);
    }
    
        printf("%d",sum);
    
}