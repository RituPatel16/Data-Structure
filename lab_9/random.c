#include<stdio.h>
#include<string.h>
void main(){
    char name[50];
    printf("enter name: ");
    scanf("%s",name);
    int len=strlen(name);
    for(int i=len-1;i>=0;i--){
        printf("%c",name[i]);
    }

}


 