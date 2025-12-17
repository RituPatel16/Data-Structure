#include<stdio.h>
#include<string.h>
# define m 10

struct pair {
    char key[10];
    int value;
};

struct pair hashmap[m];

int f(char key[]){
    int index=0;

    for(int i=0;i<strlen(key);i++){
        index=index+key[i];
    }
    // printf("---%d--",index);
    return index%m;
}

void add(char k[],int v){
    int index=f(k);

    if(hashmap[index].key[0]=='\0'){
        strcpy(hashmap[index].key,k);
        hashmap[index].value=v;
        return;
    }
    else if(strcmp(hashmap[index].key,k)==0){
        hashmap[index].value=v;
        return;
    }
    else{
        for(int probe=1;probe<m;probe++){
            int i=(index+probe)%m;

            if(hashmap[i].key[0]=='\0'){
                strcpy(hashmap[i].key,k);
                hashmap[i].value=v;
                return;
            }
            if(strcmp(hashmap[i].key,k)==0){
                hashmap[i].value=v;
                return;
            }
        }
        printf("hash is full");
    }
}

void display(){
    for(int i=0;i<m;i++){
        if(hashmap[i].key[0]!='\0'){
            printf("%d  %s  %d",i,hashmap[i].key,hashmap[i].value);
        }
    }
}

void main(){
    add("ritu",5);
    display();
}