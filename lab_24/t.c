#include <stdio.h>
#include <math.h>

int a[100];


void merge(int low, int mid, int high)
{
    int b[high - low + 1];
    int h = low, i = low, j = mid + 1,k;

    while (h <= mid && j <= high)
    {
        if (a[h] <= a[j])
        {
            b[i] = a[h];
            h++;
        }
        else
        {
            b[i] = a[j];
            j++;
        }
        i++;
    }

    if (h > mid)
    {
        for (k = j; k <=high; k++)
        {
            b[i] = a[k];
            i++;
        }

    }
    else
     {
        for (k=h;k<=mid;k++){
            b[i]=a[k];
            i++;
        }
     }

     for(k=low;k<=high;k++){
         a[k]=b[k];
     }
    
}
void mergesort(int low, int high)
{
    if (low < high)
    {
        int mid = floor(low + high) / 2;
        mergesort(low, mid);
        mergesort(mid + 1, high);
        merge(low, mid, high);
    }
}

void main()
{
    int m;
    printf("Enter size of an array : ");
    scanf("%d", &m);
    int a[m];
    printf("Enter elements of an array :\n");
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
    }
    int low = 0, high = m - 1;
    mergesort(low, high);

    for(int i=0;i<m;i++){
        printf("%d ,",a[i]);
    }
}