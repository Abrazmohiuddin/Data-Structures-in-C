/* =====================================================================
   Multiplication of two matrices
   ---------------------------------------------------------------------
   RULE  : A is r1 x c1, B is r2 x c2. Multiplication is possible ONLY
           if c1 == r2. The result C is r1 x c2.
   IDEA  : C[i][j] = (row i of A) . (column j of B)
                   = A[i][0]*B[0][j] + A[i][1]*B[1][j] + ... + A[i][c1-1]*B[c1-1][j]
           So we need THREE loops: i (rows of C), j (cols of C), k (the sum).
   TRAP  : C[i][j] must be set to 0 before adding into it.
   TIME  : O(r1 * c2 * c1)  -> O(n^3) for square matrices
   ===================================================================== */
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns of A: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of B: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2) {                         /* check the rule first */
        printf("Multiplication not possible (columns of A != rows of B)\n");
        return 0;
    }

    printf("Enter matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);
    printf("Enter matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            c[i][j] = 0;                    /* start the sum at 0 */
            for (k = 0; k < c1; k++)        /* walk along row i of A and column j of B */
                c[i][j] += a[i][k] * b[k][j];
        }
    }

    printf("\nA x B (%d x %d) =\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++)
            printf("%5d", c[i][j]);
        printf("\n");
    }
    return 0;
}
