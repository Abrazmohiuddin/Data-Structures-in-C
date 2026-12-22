/* =====================================================================
   Find the middle node of a singly linked list (slow and fast pointer)
   ---------------------------------------------------------------------
   slow moves 1 step, fast moves 2 steps. When fast reaches the end,
   slow is at the middle. With an even count this gives the second of
   the two middle nodes.
   TIME  : O(n), only one pass, without counting the nodes first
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

struct node *findMiddle(struct node *head)
{
    struct node *slow = head, *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;              /* 1 step */
        fast = fast->next->next;        /* 2 steps */
    }
    return slow;
}

int main()
{
    struct node *head = readList(), *mid;
    printf("\nList: "); display(head);
    mid = findMiddle(head);
    if (mid == NULL) printf("List is empty\n");
    else             printf("Middle element = %d\n", mid->data);
    return 0;
}
