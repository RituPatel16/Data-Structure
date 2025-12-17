#include<stdio.h>
void main(){
    int i,j;
    
    int arr1[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("enter element: ");
            scanf("%d",&arr1[i][j]);
        }
        
    }
    printf("enter elements for second array: ");
    int arr2[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
             printf("enter element: ");
             scanf("%d",&arr2[i][j]);
        }
    }
    int sum[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            sum[i][j]=arr1[i][j]+arr2[i][j];
        }
    }

    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d",sum[i][j]);
        }
        printf("\n");
    }

}