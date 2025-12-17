#include<stdio.h>
void main(){
    int size,n,sum=0;
    printf("enter size: ");
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter elements: ");
        scanf("%d",&arr[i]);
    }
    printf("enter a number: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    float avg=sum/n;
    printf("%lf",avg);

}