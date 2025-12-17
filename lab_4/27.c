#include<stdio.h>
void main(){
    int num,size,a=0;
    printf("Enter size: ");
    scanf("%d",&size);

    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter elements in ascending order: ");
        scanf("%d",&arr[i]);
    }
    
    printf("Enter number: ");
    scanf("%d",&num);

    for(int i=0;i<size;i++){
        if(num>arr[i]&&num<arr[i+2]){
            a=i+1;
            
        }
    }
    for(int i=a;i<size-1;i++){
       arr[i] = arr[i+1];
    }
    for(int i=0;i<size-1;i++){
        printf("%d",arr[i]);
    }

}