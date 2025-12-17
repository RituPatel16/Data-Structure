#include<stdio.h>

int top=-1;
int stack[100];


void push(int x)
{
    
    top++;
    stack[top] = x;
}

int pop()
{
    return stack[top--];
}

void check(int str[],int size){
    int b[size];
    for(int i=0;i<size;i++){
        push(str[i]);

        if(i==0){
            b[i]=pop();
        }
        else if(str[i]>b[i-1]){
            b[i]=pop();
        }
        else{
            b[i+1]=b[i];
            b[i]=pop();
        }
    }

    
}

int main(){
    int str[100];
    int input;

    printf("enter no of input: ");
    scanf("%d",&input);

    for(int i=0;i<input;i++){
        int size;
        printf("enter size: ");
        scanf("%d",&size);
        
        scanf("%d",str);
        check(str,size);
        
    }

    return 0;
}