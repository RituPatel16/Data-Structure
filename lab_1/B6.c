#include<stdio.h>
void main(){
    int seconds,hour,min;
    printf("enter seconds: ");
    scanf("%d",&seconds);
    if(seconds>3600){
        hour=seconds/3600;
        seconds=seconds-3600*hour;
        if(seconds>60){
            min=seconds/60;
            seconds=seconds-60*min;
        }
    }
    printf("%d:%d:%d",hour,min,seconds);
}