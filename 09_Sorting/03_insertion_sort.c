/* =====================================================================
   INSERTION SORT (with pass-by-pass output)
   ---------------------------------------------------------------------
   IDEA  : like sorting playing cards in your hand. a[0] alone is sorted.
           Take the next element (key = a[i]) and INSERT it into the
           correct place in the sorted part a[0..i-1]:
             - shift every element bigger than key one step RIGHT
             - drop key into the gap
           j starts at i-1 and moves left while a[j] > key.
           Loop condition order matters:  j >= 0 && a[j] > key
           (check j first so we never read a[-1]).
   PASSES: n-1
   TIME  : worst/average O(n^2), BEST O(n) (already sorted: no shifts)
   SPACE : O(1)     STABLE: yes     Very good for small / nearly sorted data.
   ===================================================================== */
#include <stdio.h>

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void insertionSort(int a[], int n)
{
    int i, j, key;
    for (i = 1; i < n; i++) {               /* a[0..i-1] is already sorted */
        key = a[i];                         /* card to insert */
        j = i - 1;
        while (j >= 0 && a[j] > key) {      /* bigger ones move right */
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;                     /* place key in the gap */
        printf("Pass %d (insert %d): ", i, key);
        printArray(a, n);
    }
}

int main()
{
    int a[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("\nOriginal    : ");
    printArray(a, n);
    insertionSort(a, n);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
