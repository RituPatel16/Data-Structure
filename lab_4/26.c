#include<stdio.h>
void main(){
    int index,num,size,a;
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
        if(num>arr[i]&&num<arr[i+1]){
            a=i;
        }
    }
    for(int i=size;i>a;i--){
       arr[i] = arr[i-1];
    }
    arr[a+1]=num;

    for(int i=0;i<size+1;i++){
        printf("%d",arr[i]);
    }

}