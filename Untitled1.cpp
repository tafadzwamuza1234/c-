#include <stdio.h>
void swap(int* a, int* b)
 {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int partition(int a[], int lb, int ub)
 {
    int pivot = a[lb];
    int start = lb+1;
    int end = ub;
    while (start < end)
	 {
        while (a[start] <= pivot && start < ub)
		 {
            start++;
        }

        while (a[end] > pivot)
		 {
            end--;
        }

        if (start < end)
		 {
            swap(&a[start], &a[end]);
        }
    }

    swap(&a[lb], &a[end]);
    return end;
}
void quickSort(int a[], int lb, int ub)
 {
    if (lb < ub)
	 {
        int loc = partition(a, lb, ub);
        quickSort(a, lb, loc - 1);
        quickSort(a, loc + 1, ub);
    }
}

void printArray(int a[], int n) 
{
    for (int i = 0; i < n; i++)
	 {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() 
{
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Original array: ");
    printArray(arr, n);
    quickSort(arr, 0, n - 1);
    printf("Sorted array: ");
    printArray(arr, n);
    return 0;
}

