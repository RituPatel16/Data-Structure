#include<stdio.h>
#include<math.h>
void main(){
    int i,n,a,rem;
    for(i=1;i<=1000;i++){
        n=i;
        a=i;
        int sum=0,count=0;
        while(a!=0){
            rem=a%10;
            count++;
            a=a/10;
        }
        while(n!=0){
            rem=n%10;
            sum=sum+round(pow(rem,count));
            n=n/10;
        }
        if(sum==i){
            printf("%d ",i);
        }
    }
}