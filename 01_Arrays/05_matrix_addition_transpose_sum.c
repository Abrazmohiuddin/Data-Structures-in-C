/* =====================================================================
   2-D arrays: matrix addition, transpose and sum of all elements
   ---------------------------------------------------------------------
   IDEA  : A matrix is an array of rows: a[i][j] = row i, column j.
           Two nested loops visit every cell: outer loop = rows,
           inner loop = columns.
   ADD   : c[i][j] = a[i][j] + b[i][j]   (both must be the same r x c)
   TRANSPOSE: rows become columns:  t[j][i] = a[i][j]
              an r x c matrix becomes c x r.
   SUM   : add every a[i][j] into one variable that starts at 0.
   MEMORY: C stores 2-D arrays in ROW-MAJOR order (row 0, then row 1 ...)
           address of a[i][j] = base + (i * cols + j) * sizeof(int)
   TIME  : O(r * c)
   ===================================================================== */
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10], t[10][10];
    int r, cl, i, j, sum = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &cl);

    printf("Enter matrix A (%d x %d):\n", r, cl);
    for (i = 0; i < r; i++)
        for (j = 0; j < cl; j++)
            scanf("%d", &a[i][j]);

    printf("Enter matrix B (%d x %d):\n", r, cl);
    for (i = 0; i < r; i++)
        for (j = 0; j < cl; j++)
            scanf("%d", &b[i][j]);

    /* addition: cell by cell */
    for (i = 0; i < r; i++)
        for (j = 0; j < cl; j++)
            c[i][j] = a[i][j] + b[i][j];

    /* transpose of A: element at (i,j) goes to (j,i) */
    for (i = 0; i < r; i++)
        for (j = 0; j < cl; j++)
            t[j][i] = a[i][j];

    /* sum of all elements of A */
    for (i = 0; i < r; i++)
        for (j = 0; j < cl; j++)
            sum = sum + a[i][j];

    printf("\nA + B =\n");
    for (i = 0; i < r; i++) {
        for (j = 0; j < cl; j++)
            printf("%4d", c[i][j]);
        printf("\n");                 /* new line after each row */
    }

    printf("\nTranspose of A (%d x %d) =\n", cl, r);
    for (i = 0; i < cl; i++) {        /* note: rows and columns swapped */
        for (j = 0; j < r; j++)
            printf("%4d", t[i][j]);
        printf("\n");
    }

    printf("\nSum of all elements of A = %d\n", sum);
    return 0;
}
