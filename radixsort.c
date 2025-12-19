#include <stdio.h>
#include <stdlib.h>

// Function to get the maximum value in the array
int getmax(int arr[], int n) {
    int max = arr[0];  // Assume the first element is the largest
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];  // Update max if a larger value is found
        }
    }
    return max;
}

// Counting sort based on the current digit (exp represents the place value)
void countsort(int arr[], int n, int exp) {
    int output[n];          // Output array to store sorted values
    int count[10] = {0};    // Count array for each digit (0-9)

    // Count occurrences of each digit (0-9) based on the current digit place
    for (int i = 0; i < n; i++) {
        count[(arr[i] / exp) % 10]++;
    }

    // Transform count to store cumulative positions
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }

    // Build the output array using the count array
    for (int i = n - 1; i >= 0; i--) {
        output[count[(arr[i] / exp) % 10] - 1] = arr[i];
        count[(arr[i] / exp) % 10]--;  // Decrease count for the placed digit
    }

    // Copy the sorted values from output array back to the original array
    for (int i = 0; i < n; i++) {
        arr[i] = output[i];
    }
}

// Main Radix Sort function
void radixsort(int arr[], int n) {
    int max = getmax(arr, n); // Get the maximum value in the array

    // Perform counting sort for each digit place (units, tens, hundreds, ...)
    for (int exp = 1; max / exp > 0; exp *= 10) {
        countsort(arr, n, exp);
    }
}

// Function to print the array
void printarray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d\t", arr[i]);
    }
    printf("\n");
}

// Main function to test Radix Sort
int main() {
    int arr[] = {32, 3, 4, 1, 67, 21, 19, 5};  // Sample array
    int n = sizeof(arr) / sizeof(arr[0]);      // Calculate the number of elements

    // Display the original array
    printf("The original array:\n");
    printarray(arr, n);

    // Sort the array using Radix Sort
    radixsort(arr, n);

    // Display the sorted array
    printf("The sorted array:\n");
    printarray(arr, n);

    return 0;
}

