#include <stdio.h>
    #include <time.h>
    #include <stdlib.h>
    #include <string.h>

    void main()
    {
        int n, num, len1, len2;
        char str1[50], str2[50], p;

        printf("enter the size:");
        scanf("%d", &n);

        char arry[n][50];

        for (int i = 0; i < n; i++)
        {
            scanf("%s", &arry[i]);
        }

        srand(time(NULL));
        int index = rand() % n;

        for (int i = 0; i < n; i++)
        {
            if (i == index)
            {
                printf("%s\n", arry[i]);
                strcpy(str1, arry[i]);

            }
        }

        printf("enter a anagram str:");
        scanf("%s",&str2);

        len1 = strlen(str1);

        for (int i = 0; i < len1 - 1; i++)
        {
            for (int j = i + 1; j < len1; j++)
            {
                if (str1[i] > str1[j])
                {

                    int temp = str1[i];
                    str1[i] = str1[j];
                    str1[j] = temp;
                }
            }
        }

        len2 = strlen(str2);

        for (int i = 0; i < len2 - 1; i++)
        {
            for (int j = i + 1; j < len2; j++)
            {
                if (str2[i] > str2[j])
                {

                    int temp = str2[i];
                    str2[i] = str2[j];
                    str2[j] = temp;
                }
            }
        }

            if(strcmp(str1,str2)==0){
                printf("this is a anagram");
            }

            else{
                printf("this is a not anagram");
            }
    }