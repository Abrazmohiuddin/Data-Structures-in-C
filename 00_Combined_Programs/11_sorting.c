#include <stdio.h>

void traverse(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void Bubble_Sort(int arr[], int n) {
    int i, j, temp;

    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    traverse(arr, n);
}

void Selection_Sort(int arr[], int n) {
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++) {
        min = i;
        for(j = i + 1; j < n; j++) {
            if(arr[j] < arr[min]) {
                min = j;
            }
        }

        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    traverse(arr, n);
}

void Insertion_Sort(int arr[], int n) {
    int i, j, key;

    for(i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
    traverse(arr, n);
}

int main()
{
    int arr1[5] = {4, 3, 5, 2, 1};
    Bubble_Sort(arr1, 5);

    int arr2[5] = {8, 9, 7, 0, 6};
    Selection_Sort(arr2, 5);

    int arr3[5] = {6, 7, 5, 8, 4};
    Insertion_Sort(arr3, 5);

    return 0;
}
