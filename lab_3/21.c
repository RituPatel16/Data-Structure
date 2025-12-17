#include<stdio.h>
void main(){
    int size,n1,n2,i1,i2;
    printf("enter size: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter elements: ");
        scanf("%d",&arr[i]);
    }
    printf("enter number from array: ");
    scanf("%d",&n1);
    printf("enter number from array: ");
    scanf("%d",&n2);

    for(int i=0;i<size;i++){
        if(arr[i]==n1){
            arr[i]=n2;
            printf("index=%d,num=%d\n",i,arr[i]);
            
        }
        else if(arr[i]==n2){
            arr[i]=n1;
            printf("index=%d,num=%d\n",i,arr[i]);
            
        }
        else{
            
        }
    }
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
        
    }
}