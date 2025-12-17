#include<stdio.h>

int i=0;
char nextchar(char str[]){
    if(str[i]!='\0'){
        return str[i++];
    }
    else{
        return '\0';
    }
}

int indies(){

}

void check(char str[]){
    char next;

    while(next!='\0'){
        char temp=next;
        if(temp=='('){
            while(temp!=')'){
                temp=nextchar(str);
            }
            indies();
        }

        next=nextchar(str);
    }
}

int main(){

    int n;
    char str[100];
    printf("enter n: ");
    scanf("%d",&n);

    printf("enter string: ");
    for(int i=1;i<=n;i++){
        scanf("%s",str);
        check(str);
    }

    return 0;
}