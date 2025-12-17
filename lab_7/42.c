#include<stdio.h>
#include<string.h>

int top=-1;
char stack[100];
int index=0;

void push(char x)
{
    
    top++;
    stack[top] = x;
}

char pop()
{
    return stack[top--];
}

char nextChar(char str[100]){
      
    if (str[index] != '\0') {
        return str[index++];
    } else {
        return '\0';  
    }
}

int inputPre(char c){
    if(c=='+' || c=='-'){
        return 1;
    }
    else if(c=='*' || c=='/'){
        return 3;
    }
    else if(c=='^'){
        return 6;
    }
    else if(c=='('){
        return 9;
    }
    else if(c==')'){
        return 0;
    }
    else{
        return 7;
    }
}

int stackPre(char c){
    if(c=='+' || c=='-'){
        return 2;
    }
    else if(c=='*' || c=='/'){
        return 4;
    }
    else if(c=='^'){
        return 5;
    }
    else if(c=='('){
        return 0;
    }
    else{
        return 8;
    }
}

int r(char c){
    if(c=='+' || c=='-' || c=='*' || c=='/' || c=='^'){
        return -1;
    }
    else{
        return 1;
    }
}



void postfix(char str[100]){
    strcat(str, ")");
    push('(');
    char polish[100];
    int rank=0;
   
    int i=0;
    char next;
    next=nextChar(str);
    while(next!='\0'){
        
        if(top<0){
            printf("invalid");
            return;
        }

        while(stackPre(stack[top]) > inputPre(next)){
            char temp=pop();
            polish[i++]=temp;
            rank=rank+r(temp);

            if(rank<1){
                printf("invalid");
                return;
            }
        }
    

        if(stackPre(stack[top]) != inputPre(next)){
            push(next);
            
        }
        else{
            pop();
        }

        next=nextChar(str);
    }

    polish[i]='\0';
    
    if(top!=-1 || rank!=1){
        printf("invalid");
        return;
    }
    else{
        printf("%s",strrev(polish));
    }
}

void main(){
    char infix[100];
    printf("enter infix: ");
    scanf("%s",infix);

    strrev(infix);
    postfix(infix);

    
}