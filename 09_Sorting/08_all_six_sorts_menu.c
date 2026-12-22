/* Lab Program 8: menu-driven program implementing
   (i) Bubble (ii) Selection (iii) Quick (iv) Insertion (v) Merge (vi) Heap sort */
#include <stdio.h>

void swap(int *x, int *y) { int t = *x; *x = *y; *y = t; }

void bubbleSort(int a[], int n)
{
    int i, j;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) swap(&a[j], &a[j + 1]);
}

void selectionSort(int a[], int n)
{
    int i, j, min;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        swap(&a[i], &a[min]);
    }
}

void insertionSort(int a[], int n)
{
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i];
        for (j = i - 1; j >= 0 && a[j] > key; j--)
            a[j + 1] = a[j];
        a[j + 1] = key;
    }
}

/* ---- QUICK SORT: pick pivot, partition, sort both sides ---- */
int partition(int a[], int low, int high)
{
    int pivot = a[high];                 /* last element as pivot */
    int i = low - 1, j;
    for (j = low; j < high; j++)
        if (a[j] < pivot)
            swap(&a[++i], &a[j]);        /* smaller elements go left */
    swap(&a[i + 1], &a[high]);           /* pivot into its final place */
    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if (low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

/* ---- MERGE SORT: divide in half, sort halves, merge ---- */
void merge(int a[], int low, int mid, int high)
{
    int temp[100], i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high)
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= mid)  temp[k++] = a[i++];
    while (j <= high) temp[k++] = a[j++];
    for (i = low, k = 0; i <= high; i++, k++)
        a[i] = temp[k];                  /* copy back */
}

void mergeSort(int a[], int low, int high)
{
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}

/* ---- HEAP SORT: build max-heap, repeatedly move root to end ---- */
void heapify(int a[], int n, int i)
{
    int largest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, n, largest);          /* fix the subtree below */
    }
}

void heapSort(int a[], int n)
{
    int i;
    for (i = n / 2 - 1; i >= 0; i--)     /* build max heap */
        heapify(a, n, i);
    for (i = n - 1; i > 0; i--) {
        swap(&a[0], &a[i]);              /* largest goes to the end */
        heapify(a, i, 0);                /* re-heapify the rest */
    }
}

void display(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main()
{
    int orig[] = {38, 27, 43, 3, 9, 82, 10};
    int a[10], n = 7, ch, i;
    char *names[] = {"", "Bubble", "Selection", "Quick", "Insertion", "Merge", "Heap"};

    while (1) {
        printf("\n1.Bubble 2.Selection 3.Quick 4.Insertion 5.Merge 6.Heap 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1 || ch == 0) break;
        if (ch < 1 || ch > 6) { printf("Invalid choice\n"); continue; }
        for (i = 0; i < n; i++) a[i] = orig[i];     /* fresh unsorted copy */
        printf("Before: "); display(a, n);
        switch (ch) {
        case 1: bubbleSort(a, n); break;
        case 2: selectionSort(a, n); break;
        case 3: quickSort(a, 0, n - 1); break;
        case 4: insertionSort(a, n); break;
        case 5: mergeSort(a, 0, n - 1); break;
        case 6: heapSort(a, n); break;
        }
        printf("After %s sort: ", names[ch]); display(a, n);
    }
    return 0;
}
