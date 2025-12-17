#include<stdio.h>
void main(){
    int base,power,ans=1;
    printf("enter base: ");
    scanf("%d",&base);
    printf("enter power: ");
    scanf("%d",&power);
    for(int i=1;i<=power;i++){
        ans=ans*base;
    }
    printf("%d",ans);
}