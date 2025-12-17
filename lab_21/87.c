#include<stdio.h>
void main(){
    int size,count=0;
    printf("enter size: ");
    scanf("%d",&size);
    int arr[size];

    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",&arr[i]);
    }

    int value;
    printf("enter value: ");
    scanf("%d",&value);

    for(int i=0;i<size;i++){
        if(arr[i]==value){ 
            printf("%d is found at %d index",value,i);
            count++;
        }
    }

    if(count==0){
        printf("not found");
    } 

}