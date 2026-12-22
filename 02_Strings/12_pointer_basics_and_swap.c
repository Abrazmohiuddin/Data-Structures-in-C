/* =====================================================================
   Pointer basics + swap two numbers using pointers (call by reference)
   ---------------------------------------------------------------------
   A POINTER is a variable that stores an ADDRESS.
       int x = 10;
       int *p = &x;    &x = "address of x"      p now points to x
       *p              "value at address p"  -> 10   (dereference)
       *p = 20;        changes x itself!
   CALL BY VALUE  : function gets COPIES -> swapping copies does nothing.
   CALL BY REFERENCE (pointers): function gets ADDRESSES -> it can change
                    the caller's variables. This is how swap works.
   This idea is the base of strings-with-pointers and of linked lists.
   ===================================================================== */
#include <stdio.h>

void swapByValue(int a, int b)      /* gets copies */
{
    int t = a; a = b; b = t;        /* only the copies are swapped */
}

void swapByPointer(int *a, int *b)  /* gets addresses */
{
    int t = *a;                     /* t = value at a */
    *a = *b;                        /* put value of b into a's box */
    *b = t;
}

int main()
{
    int x, y;
    int *p;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    p = &x;                                 /* p holds the address of x */
    printf("\nx = %d, *p = %d (same box)\n", x, *p);
    *p = *p + 5;                            /* change x THROUGH the pointer */
    printf("after *p = *p + 5 : x = %d\n", x);
    *p = *p - 5;                            /* put it back */

    swapByValue(x, y);
    printf("\nAfter swapByValue  : x = %d, y = %d  (no change)\n", x, y);

    swapByPointer(&x, &y);                  /* pass ADDRESSES */
    printf("After swapByPointer: x = %d, y = %d  (swapped)\n", x, y);
    return 0;
}
