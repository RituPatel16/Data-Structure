#include<stdio.h>
void main(){
    int size;
    printf("enter size: ");
    scanf("%d",&size);

    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter element: ");
        scanf("%d",&arr[i]);
    }

    int last=size-1;

    for(int i=0;i<size-1;i++){
        int exchs=0,temp;

        for(int j=0;j<last;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
            exchs=exchs+1;
        }
        if(exchs==0){
            return;
        }
        else{
            last--;
        }
    }
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
        
    }


}