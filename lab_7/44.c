#include<stdio.h>
#include<math.h>
#include<ctype.h>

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

int perform_operation(int ope1,int ope2,char temp){
    if(temp=='+'){
        return ope1+ope2;
    }
    else if(temp=='-'){
        return ope1-ope2;
    }
    else if(temp=='*'){
        return ope1*ope2;
    }
    else if(temp=='/'){
        return ope1/ope2;
    }
    else{
        return pow(ope1,ope2);
    }

}

void operation(char str[]){
    int i=0;
    int value=0;
    char temp;
    int next;
    int ope1,ope2;
    while(str[i]!='\0'){
        next=str[i];

        if(next>='0' && next<='9'){
            push(next-'0');
        }
        else if(next=='+' || next=='-' || next=='*' || next=='/' || next=='^'){
            temp=next;
            ope1=pop();
            ope2=pop();
            value=perform_operation(ope1,ope2,temp);
            push(value);

        }

        i++;
    }
    int ans=pop();
    printf("ans=%d",ans);
}


int main(){
    char str[100];
    printf("enter str: ");
    scanf("%s",str);
    strrev(str);
    operation(str);
    return 0;
}