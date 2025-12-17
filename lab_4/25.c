#include<stdio.h>
void main(){
    int index,size;
    printf("Enter size: ");
    scanf("%d",&size);
    printf("Enter index: ");
    scanf("%d",&index);
    
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",&arr[i]);
    }

    for(int i=index;i<size;i++){
       arr[i] = arr[i+1];
    }
    for(int i=0;i<size-1;i++){
        printf("%d",arr[i]);
    }
}