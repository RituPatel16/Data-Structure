#include <stdio.h>
#include <stdbool.h>

void quick_sort(int a[], int low, int high)
{
    bool flag = true;

    if (low < high)
    {
        int i, j, key;
        i = low;
        j = high + 1;
        key = a[low];

        while (flag == true)
        {
            i++;
            while (a[i] < key)
            {
                i++;
            }
            j--;
            while (a[j] > key)
            {
                j--;
            }
            if (i < j)
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else
            {
                flag = false;
            }
        }

        int temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quick_sort(a, low, j - 1);
        quick_sort(a, j + 1, high);
    }
}

void display(int a[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", a[i]);
    }
}

void main()
{
    int size;
    printf("enter size: ");
    scanf("%d", &size);

    int a[size];
    for (int i = 0; i < size; i++)
    {
        printf("enter element: ");
        scanf("%d", &a[i]);
    }

    int low = 0, high = size - 1;
    quick_sort(a, low, high);
    display(a, size);
}