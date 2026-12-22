/* =====================================================================
   Merge two SORTED singly linked lists into one sorted list
   ---------------------------------------------------------------------
   Compare the first nodes of both lists. Take the smaller one, join it
   to the end of the result, move ahead in that list. When one list ends,
   join the rest of the other. No new nodes are created.
   TIME  : O(m + n)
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

struct node *merge(struct node *a, struct node *b)
{
    struct node *head = NULL, *tail = NULL, *t;
    while (a != NULL && b != NULL) {
        if (a->data <= b->data) { t = a; a = a->next; }
        else                    { t = b; b = b->next; }
        if (head == NULL) head = t;     /* first node of the result */
        else              tail->next = t;
        tail = t;
    }
    t = (a != NULL) ? a : b;            /* whatever is left */
    if (head == NULL) return t;         /* one list was empty */
    tail->next = t;
    return head;
}

int main()
{
    struct node *a, *b;
    printf("First list (ascending)\n");  a = readList();
    printf("Second list (ascending)\n"); b = readList();
    printf("\nMerged list: "); display(merge(a, b));
    return 0;
}
