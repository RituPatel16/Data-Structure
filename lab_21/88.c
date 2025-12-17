#include <stdio.h>
int binary_search(int arr[], int left, int right, int key);
void main()
{
    int size, count = 0;
    printf("enter size: ");
    scanf("%d", &size);
    int arr[size];

    for (int i = 0; i < size; i++)
    {
        printf("enter element: ");
        scanf("%d", &arr[i]);
    }

    int value;
    printf("enter value: ");
    scanf("%d", &value);

    int left = 0, right = size - 1;
    int a = binary_search(arr, left, right, value);

    if (a == -1)
    {
        printf("not found");
    }
    else
    {
        printf("%d is found at %d index", value, a);
    }

    // while(left<=right){
    //     int middle=(left+right)/2;

    //     if(arr[middle]==value){
    //         printf("%d is found at %d index",value,middle);
    //         count++;
    //         break;
    //     }
    //     else if(value<arr[middle]){
    //         right=middle-1;
    //     }
    //     else{
    //         left=middle+1;
    //     }
    // }
    //  if(count==0){
    //     printf("not found");
    // }
}

int binary_search(int arr[], int left, int right, int key)
{
    int middle;
    if (left <= right)
    {
        middle = (left + right) / 2;

        if (arr[middle] == key)
        {
            return middle;
        }
        else if (key < arr[middle])
        {
            return binary_search(arr, left, middle - 1, key);
        }
        else
        {
            return binary_search(arr, middle + 1, right, key);
        }
    }
    return -1;
}