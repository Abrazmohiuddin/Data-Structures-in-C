/* =====================================================================
   Reverse a singly linked list: with a loop and with recursion
   ---------------------------------------------------------------------
   LOOP      : three pointers prev, cur, nxt. For each node save the rest,
               turn its arrow backwards, move one step.
   RECURSION : reverse the rest first, then make the next node point back
               to this one:  head->next->next = head
   TIME  : O(n) both     SPACE : loop O(1), recursion O(n) stack
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->next = NULL;
    return n;
}

struct node *insertAtEnd(struct node *head, int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) return n;         /* first node becomes head */
    while (p->next != NULL) p = p->next;
    p->next = n;
    return head;
}

struct node *readList()
{
    struct node *head = NULL;
    int n, i, val;
    printf("How many nodes? "); scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) { scanf("%d", &val); head = insertAtEnd(head, val); }
    return head;
}

void display(struct node *p)
{
    while (p != NULL) { printf("%d -> ", p->data); p = p->next; }
    printf("NULL\n");
}

struct node *reverseLoop(struct node *head)
{
    struct node *prev = NULL, *cur = head, *nxt;
    while (cur != NULL) {
        nxt = cur->next;                /* 1. save the rest */
        cur->next = prev;               /* 2. turn the arrow */
        prev = cur;                     /* 3. move ahead */
        cur = nxt;
    }
    return prev;                        /* last node is the new head */
}

struct node *reverseRec(struct node *head)
{
    struct node *newHead;
    if (head == NULL || head->next == NULL)
        return head;                    /* base case: 0 or 1 node */
    newHead = reverseRec(head->next);
    head->next->next = head;            /* next node points back to us */
    head->next = NULL;                  /* we are the last node now */
    return newHead;
}

int main()
{
    struct node *head = readList();
    printf("\nOriginal           : "); display(head);
    head = reverseLoop(head);
    printf("Reversed (loop)    : "); display(head);
    head = reverseRec(head);
    printf("Reversed again (recursion): "); display(head);
    return 0;
}
