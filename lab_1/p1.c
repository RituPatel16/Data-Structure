#include<stdio.h>
void main(){
    int i=1,j=1;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            printf("*");
        }
        printf("\n");
    }

}