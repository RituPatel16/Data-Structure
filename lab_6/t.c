#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define SIZE 20
char stack[SIZE];
int TOP=-1;
void pop()
{
    if (TOP >= 0) {
        TOP--;
    }
}
void push(char c)
{
    

     if (TOP < SIZE - 1) {
        stack[++TOP] = c;
    }
}

void star_string(char input[SIZE]){
    for(int i=0;i<strlen(input);i++){
        if(input[i]=='*'){
            pop();
        }
        else{
            push(input[i]);
        }
    }
     stack[TOP + 1] = '\0';
    strcpy(input, stack);
}

void main(){
    char input[SIZE];
     printf("Enter a string: ");
     scanf("%s",input);

     TOP=-1;
     star_string(input);
     printf("%s",input);
}