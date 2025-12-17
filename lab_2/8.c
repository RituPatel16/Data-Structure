#include<stdio.h>

int fact(int n){
        if(n<=1){
            return 1;
        }
        else{
            return n*fact(n-1);
        }
    }
void main(){
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    // for(int i=1;i<=n;i++){
    //     ans=ans*i;
    // }
    // printf("%d",ans);

    int ans=fact(n);
    printf("%d",ans);

}
 