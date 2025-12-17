#include<stdio.h>
void main(){
    int n,ans=0;
    printf("Enter a number: ");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        int sum=0;
        for(int j=1;j<=i;j++){
            sum=sum+j;
        }
        ans=ans+sum;
    }
    printf("%d",ans);


}