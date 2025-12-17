#include<stdio.h>
void main(){
    int n,m,sum=0;
    printf("enter a number: ");
    scanf("%d",&m);
    printf("enter a number: ");
    scanf("%d",&n);

    for(int i=m;i<=n;i++){
        sum=sum+i;
    }
    printf("%d",sum);

}