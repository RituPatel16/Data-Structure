#include<stdio.h>
#include<stdlib.h>
void main(){
    int size;
    printf("enter size: ");
    scanf("%d",&size);

    char *arr=(char *)malloc((size+1)*sizeof(char));

    printf("enter string: ");
    scanf("%s",arr);

    char *start=arr[0];
    char *end=strlen(arr)-1;

    // while(start<end){
        
    // }

}