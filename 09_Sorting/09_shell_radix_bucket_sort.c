/* Shell sort, Radix sort (LSD) and Bucket sort */
#include <stdio.h>

void display(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

/* SHELL SORT: insertion sort on elements 'gap' apart, gap halves each round */
void shellSort(int a[], int n)
{
    int gap, i, j, t;
    for (gap = n / 2; gap > 0; gap /= 2)
        for (i = gap; i < n; i++) {
            t = a[i];
            for (j = i; j >= gap && a[j - gap] > t; j -= gap)
                a[j] = a[j - gap];
            a[j] = t;
        }
}

/* RADIX SORT: stable counting sort on each digit, units -> tens -> ... */
void radixSort(int a[], int n)
{
    int out[50], count[10], max = a[0], exp, i;
    for (i = 1; i < n; i++) if (a[i] > max) max = a[i];
    for (exp = 1; max / exp > 0; exp *= 10) {
        for (i = 0; i < 10; i++) count[i] = 0;
        for (i = 0; i < n; i++) count[(a[i] / exp) % 10]++;
        for (i = 1; i < 10; i++) count[i] += count[i - 1];
        for (i = n - 1; i >= 0; i--)            /* right to left keeps it stable */
            out[--count[(a[i] / exp) % 10]] = a[i];
        for (i = 0; i < n; i++) a[i] = out[i];
    }
}

/* BUCKET SORT for values 0..99: 10 buckets by tens digit,
   insertion-sort each bucket, then join buckets in order */
void bucketSort(int a[], int n)
{
    int b[10][50], cnt[10] = {0}, i, j, k = 0, key;
    for (i = 0; i < n; i++) {
        int idx = a[i] / 10;                   /* which bucket */
        b[idx][cnt[idx]++] = a[i];
    }
    for (i = 0; i < 10; i++) {
        for (j = 1; j < cnt[i]; j++) {         /* insertion sort the bucket */
            key = b[i][j];
            k = j - 1;
            while (k >= 0 && b[i][k] > key) { b[i][k + 1] = b[i][k]; k--; }
            b[i][k + 1] = key;
        }
    }
    k = 0;
    for (i = 0; i < 10; i++)
        for (j = 0; j < cnt[i]; j++)
            a[k++] = b[i][j];
}

int main()
{
    int s[] = {23, 12, 1, 8, 34, 54, 2, 3};
    int r[] = {170, 45, 75, 90, 802, 24, 2, 66};
    int b[] = {42, 32, 33, 52, 37, 47, 51, 5};

    printf("Shell  before: "); display(s, 8); shellSort(s, 8);
    printf("Shell  after : "); display(s, 8);
    printf("Radix  before: "); display(r, 8); radixSort(r, 8);
    printf("Radix  after : "); display(r, 8);
    printf("Bucket before: "); display(b, 8); bucketSort(b, 8);
    printf("Bucket after : "); display(b, 8);
    return 0;
}
