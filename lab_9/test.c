#include<stdio.h>
#include<stdlib.h>
void main(){
    int size;
    printf("enter size: ");
    scanf("%d",&size);

    char arr[size],arr2[size];
    char *ptr=(char *)malloc((size+1)*sizeof(char));

    printf("enter string: ");
    scanf("%s",arr);

    char *start=&(arr[0]);
    char *end=&(arr[size-1]);

    for(int i=*end;i>*start;i--){
        for(int j=0;j<size;j++){
            arr2[j]=arr[i];
        }
        
    }
    printf("%s",arr2);
}