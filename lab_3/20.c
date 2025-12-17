#include<stdio.h>
void main(){
    int size,count=0;
    printf("enter size: ");
    scanf("%d",&size);
    int arr[size],arr2[size];
    for(int i=0;i<size;i++){
        printf("enter elements: ");
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]==arr[j]){
                count++;
                break;
            }
        }
    }
    if(count>0){
         printf("array contains duplicate number");

    }
    else{
        printf("array does not contains duplicate number");
    }
}