/* =====================================================================
   Tower of Hanoi using recursion
   ---------------------------------------------------------------------
   PROBLEM: move n disks from peg A to peg C using B as helper.
            Only one disk at a time; never a bigger disk on a smaller one.
   IDEA (think only about the biggest disk):
       1. move the top n-1 disks  A -> B   (using C)
       2. move the biggest disk   A -> C
       3. move the n-1 disks      B -> C   (using A)
       base case: n == 1 -> just move it.
   MOVES : 2^n - 1   (3 disks -> 7 moves)      TIME : O(2^n)
   ===================================================================== */
#include <stdio.h>

int moves = 0;

void hanoi(int n, char from, char to, char via)
{
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", from, to);
        moves++;
        return;
    }
    hanoi(n - 1, from, via, to);            /* step 1 */
    printf("Move disk %d from %c to %c\n", n, from, to);   /* step 2 */
    moves++;
    hanoi(n - 1, via, to, from);            /* step 3 */
}

int main()
{
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);
    if (n < 1) { printf("Enter at least 1 disk\n"); return 0; }
    printf("\n");
    hanoi(n, 'A', 'C', 'B');
    printf("Total moves = %d\n", moves);
    return 0;
}
