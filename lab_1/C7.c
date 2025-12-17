#include<stdio.h>
void main(){
    int days,week,year;
    printf("enter days: ");
    scanf("%d",&days);
    if(days>365){
        year=days/365;
        days=days-365*year;
        if(days>7){
            week=days/7;
            days=days-7*week;
        }
    }
    printf("%d:%d:%d",year,week,days);
}