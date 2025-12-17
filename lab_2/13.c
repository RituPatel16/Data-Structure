#include<stdio.h>
void main(){
    int r1,r2,n,i;
    printf("Enter no.1: ");
    scanf("%d",&r1);
    printf("Enter no.2: ");
    scanf("%d",&r2);

    for(n=r1+1;n<r2;n++){
        int count=0;
        for(i=1;i<=n/2;i++){
            if(n%i==0){
            count++;
            }
        }
        if(count==1){
        printf("%d",n);
        }
        
    }
}