#include<stdio.h>
#include<stdlib.h>

    struct Student{
        int roll_no;
        char name[50];
        char branch[50];
        int batch_no;
    };
    
    void main(){

        struct Student s1;
        struct Student *ptr;

        ptr=&s1;
        
        printf("enter roll no: ");
        scanf("%d",&ptr->roll_no);

        printf("enter name: ");
        scanf("%s",&ptr->name);

        printf("enter branch: ");
        scanf("%s",&ptr->branch);

        printf("enter batch no: ");
        scanf("%d",&ptr->batch_no);

        printf("student details: ");
        printf("roll no:%d\n",ptr->roll_no);
        printf("name:%s\n",ptr->name);
        printf("branch:%s\n",ptr->branch);
        printf("branch no:%d\n",ptr->batch_no);
    }
