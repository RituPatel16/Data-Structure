#include<stdio.h>
void main(){
    int index,num,size;
    printf("Enter size: ");
    scanf("%d",&size);

    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",&arr[i]);
    }
    
    printf("Enter number: ");
    scanf("%d",&num);
    printf("Enter index: ");
    scanf("%d",&index);

    for(int i=size;i>index;i--){
       arr[i] = arr[i-1];
    }
    arr[index] = num;
    
    for(int i=0;i<size+1;i++){
        printf("%d",arr[i]);
    }
}