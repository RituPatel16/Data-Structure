#include<stdio.h>
#include<stdlib.h>
void main(){
    int *iptr=(int*)malloc(sizeof(int));
    char *cptr=(char*)malloc(sizeof(char));
    float *fptr=(float*)malloc(sizeof(float));

   if(*iptr&&*cptr&&*fptr){
        *iptr=9;
        *cptr='r';
        *fptr=10.3;  

        printf("%d",*iptr);
        printf("%c",*cptr);
        printf("%lf",*fptr);
   }
   else{
        printf("memory no allocated");
   }

   free(iptr);
   free(cptr);
   free(fptr);
}