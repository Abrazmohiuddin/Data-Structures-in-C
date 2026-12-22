/* =====================================================================
   Deletion from an array: at the beginning, at the end, at any position
   ---------------------------------------------------------------------
   To delete index pos, shift every element AFTER it one step to the
   LEFT (the deleted value gets overwritten). Then do n--.
     BEGINNING : pos = 0     -> every other element shifts   O(n)
     END       : pos = n-1   -> nothing shifts, only n--     O(1)
     POSITION  : elements from pos+1 to n-1 shift            O(n)
   UNDERFLOW : n == 0, nothing to delete.
   ===================================================================== */
#include <stdio.h>
#define MAX 100

int a[MAX], n = 0;

void display()
{
    int i;
    if (n == 0) { printf("Array is empty\n"); return; }
    printf("Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

/* index is 0-based: 0 = beginning, n-1 = end */
void deleteAt(int index)
{
    int i;
    if (n == 0) { printf("Underflow: array is empty\n"); return; }
    if (index < 0 || index >= n) { printf("Invalid position\n"); return; }

    printf("Deleted %d\n", a[index]);
    for (i = index; i < n - 1; i++)     /* shift left */
        a[i] = a[i + 1];
    n--;
}

void deleteFromBeginning() { deleteAt(0); }
void deleteFromEnd()       { deleteAt(n - 1); }

int main()
{
    int ch, pos, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 0 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    display();

    while (1) {
        printf("\n1.Delete from beginning 2.Delete from end 3.Delete from position 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1 || ch == 0) break;
        switch (ch) {
        case 1: deleteFromBeginning(); display(); break;
        case 2: deleteFromEnd(); display(); break;
        case 3: printf("Position (1 to %d): ", n);
                scanf("%d", &pos);
                deleteAt(pos - 1);          /* position 1 = index 0 */
                display(); break;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
