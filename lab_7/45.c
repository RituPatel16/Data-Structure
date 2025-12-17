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
    int b[size],temp;
    for(int i=0;i<size;i++){
        push(str[i]);

    
         if(str[i]>b[i-1]){
            b[i]=pop();
            printf("%d",b[i]);
        }
        else if(str[i]<b[i-1]){
            temp=b[i-1];
            b[i]=temp;
            b[i-1]=pop();
        }
    }
    int count=0;
    
        for(int j=0;j<size;j++){
            if(b[j]<b[j+1]){
                count++;
            }
        }
    
    printf("%d",count);
    if(count==size-1){
        printf("yes");
    }
    else{
        printf("no");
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
        
        for(int j=0;j<size;j++){
            scanf("%d",&str[j]);
        }
        
        check(str,size);
        
    }

    return 0;
}