#include<stdio.h>
void main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        int m=1;
        for(int j=0;j<n-i;j++){
            printf(" ");
        }
        for(int k=0;k<=i;k++){
            printf("%d ",m);
            m= m*(i-k)/(k+1);
        }
        printf("\n");
    }
    
}

