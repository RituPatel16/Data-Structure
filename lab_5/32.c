#include<stdio.h>
void main(){
    int i,j;
    

    int arr1[3][2];
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("enter element: ");
            scanf("%d",&arr1[i][j]);
        }
        
    }
    printf("enter elements for second array: ");
    int arr2[2][3];
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
             printf("enter element: ");
             scanf("%d",&arr2[i][j]);
        }
    }
    int arr3[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            arr3[i][j]=0;
            for(int k=0;k<2;k++){
                arr3[i][j]=arr3[i][j]+arr1[i][k]*arr2[k][j];
            }
            // arr3[i][j]=(arr1[i][j]*arr2[i][j])+(arr1[i][j+1]*arr2[i+1][j]);
        }
        
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d",arr3[i][j]);
        }
        printf("\n");
    }

}