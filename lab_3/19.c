#include<stdio.h>
void main(){
    int size,n,sum=0;
    printf("enter size: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter elements: ");
        scanf("%d",&arr[i]);
    }
    printf("enter a number: ");
    scanf("%d",&n);
    int small,large;
    small=arr[0];
    large=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<small){
            small=arr[i];
        }
        if(arr[i]>large){
            large=arr[i];
        }
    }
    printf("%d is smallest: ",small);
    printf("\n");
    printf("%d is largest: ",large);

}