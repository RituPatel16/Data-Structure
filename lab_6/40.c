    #include<stdio.h>
    #include<string.h>
    #include <ctype.h>

    void reverse(char str[],int l){
        char rev[50];
        char next;
        int i=0;
        next = str[i];
        int count=l;

        while(next!='\0'){

            
            while(next!='a' && next!='e' && next!='i' && next!='o' && next!='u'){
                rev[i]=next;
                next = str[i];
                i++;
            }
            while(next=='a' || next=='e' || next=='i' || next=='o' || next=='u'){
                strrev(rev);
                rev[i]=next;
                next = str[i];
                i++;
            }
             
        }
           

        printf("%s",rev);
    }

    int main()
    {

        int n;
        char str[100];
        printf("enter n: ");
        scanf("%d", &n);

        for (int i = 1; i <= n; i++)
        {
            int len;
            printf("enter len: ");
            scanf("%d %s",&len,str);
            
            reverse(str,len);
        }

        return 0;
    }