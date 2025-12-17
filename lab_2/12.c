#include<stdio.h>
void main(){
    int n,count=0;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=1;i<=n/2;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==1){
        printf("%d is a prime no",n);
    }
    else{
        printf("%d is not a prime no",n);
    }
}