/* =====================================================================
   Insertion in an array: at the beginning, at the end, at any position
   ---------------------------------------------------------------------
   To make room at index pos, shift elements one step to the RIGHT,
   starting from the LAST element. Then store the value and do n++.
     BEGINNING : pos = 0   -> every element shifts      O(n)
     END       : pos = n   -> nothing shifts            O(1)
     POSITION  : elements from pos to n-1 shift         O(n)
   Shifting from the front instead would overwrite data.
   OVERFLOW  : n == MAX, no free box left.
   ===================================================================== */
#include <stdio.h>
#define MAX 100

int a[MAX], n = 0;

void display()
{
    int i;
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

/* index is 0-based: 0 = beginning, n = end */
void insertAt(int index, int val)
{
    int i;
    if (n == MAX) { printf("Overflow: array is full\n"); return; }
    if (index < 0 || index > n) { printf("Invalid position\n"); return; }

    for (i = n; i > index; i--)     /* shift right, last element first */
        a[i] = a[i - 1];
    a[index] = val;
    n++;
}

void insertAtBeginning(int val) { insertAt(0, val); }
void insertAtEnd(int val)       { insertAt(n, val); }

int main()
{
    int ch, val, pos, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 0 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    display();

    while (1) {
        printf("\n1.Insert at beginning 2.Insert at end 3.Insert at position 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1 || ch == 0) break;
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &val);
                insertAtBeginning(val); display(); break;
        case 2: printf("Value: "); scanf("%d", &val);
                insertAtEnd(val); display(); break;
        case 3: printf("Value and position (1 to %d): ", n + 1);
                scanf("%d %d", &val, &pos);
                insertAt(pos - 1, val);     /* position 1 = index 0 */
                display(); break;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
