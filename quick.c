#include <stdio.h>

// Function to swap two integers using pointers
void swap(int* a, int* b) {
    int temp = *a;  // Store the value of a in temp
    *a = *b;        // Assign the value of b to a
    *b = temp;      // Assign the value of temp (original a) to b
}

// Function to perform partitioning for QuickSort
int partition(int a[], int lb, int ub) {
    int pivot = a[lb];     // Set the first element as pivot
    int start = lb + 1;    // Start pointer just after the pivot
    int end = ub;          // End pointer at the last index

    // Loop until start and end pointers cross
    while (start <= end) {
        // Move start to the right until a value greater than pivot is found
        while (a[start] <= pivot && start <= ub) {
            start++;
        }

        // Move end to the left until a value less than or equal to pivot is found
        while (a[end] > pivot && end > lb) {
            end--;
        }

        // If start is still before end, swap the elements
        if (start < end) {
            swap(&a[start], &a[end]);
        }
    }

    // Swap the pivot with the element at the end pointer
    swap(&a[lb], &a[end]);

    // Return the partition index
    return end;
}

// Recursive QuickSort function
void quickSort(int a[], int lb, int ub) {
    if (lb < ub) {
        // Partition the array and get the pivot position
        int loc = partition(a, lb, ub);
        
        // Recursively sort the left and right partitions
        quickSort(a, lb, loc - 1);  // Left of pivot
        quickSort(a, loc + 1, ub);  // Right of pivot
    }
}

// Function to print an array of integers
void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Main function to demonstrate QuickSort
int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};  // Sample array
    int n = sizeof(arr) / sizeof(arr[0]); // Calculate array size

    // Display the original array
    printf("Original array: ");
    printArray(arr, n);

    // Perform QuickSort
    quickSort(arr, 0, n - 1);

    // Display the sorted array
    printf("Sorted array: ");
    printArray(arr, n);

    return 0;
}

