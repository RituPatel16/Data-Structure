#include<stdio.h>

int top=-1;
char stack[100];
int index=1;

void push(char x)
{
    
    top++;
    stack[top] = x;
}

void pop()
{
    if (top >= 0)
    {
         top--;
       
    }
   
}

char nextchar(char str[100])
{
    if (str[index] != '\0')
    {
        return str[index++];
    }
    else
    {
        return '\0';
    }
}

void display()
{
    // printf(" '");
    for (int i = 0; i <=top; i++)
    {
        printf("%c", stack[i]);   
    }
    // printf("' ");
    
    if(top<0){
        printf(" '' ");
    }
}

void abc(char str[100]){
    char next=str[0];

    while(next!='\0'){

        if(next!='*'){
            push(next);
            next=nextchar(str);
        }

        else{
            pop();
            next=nextchar(str);
        }
    }
    display();


}


int main(){
    char str[100];
    printf("enter string: ");
    scanf("%s",str);

    abc(str);

    return 0;
}