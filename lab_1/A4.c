#include<stdio.h>
void main(){
    int a,b,c;
    printf("Enter 3 numbers: ");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b){
        if(a>c){
            printf("largest no is %d",a);
        }
        else{
            printf("largest no is %d",c);

        }
    }
    else{
        if(b>c){
            printf("largest no is %d",b);
        }
        else{
            printf("largest no is %d",c);

        }
    }
   
}