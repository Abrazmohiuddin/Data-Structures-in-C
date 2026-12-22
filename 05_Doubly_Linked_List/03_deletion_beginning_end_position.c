/* =====================================================================
   Doubly Linked List: DELETION from beginning, end, position
   ---------------------------------------------------------------------
   KEY TRICK: in a DLL, once p points to the node to delete, we can
   unlink it directly (no need to stop one node early as in singly):
       if (p->prev) p->prev->next = p->next;  else head = p->next;
       if (p->next) p->next->prev = p->prev;
       free(p);
   "left neighbour skips p forward, right neighbour skips p backward".
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { struct node *prev; int data; struct node *next; };
struct node *head = NULL;

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->prev = n->next = NULL;
    return n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) { head = n; return; }
    while (p->next != NULL) p = p->next;
    p->next = n;
    n->prev = p;
}

void unlinkNode(struct node *p)         /* removes node p from the list */
{
    if (p->prev != NULL) p->prev->next = p->next;
    else                 head = p->next;            /* p was the first node */
    if (p->next != NULL) p->next->prev = p->prev;
    printf("Deleted %d\n", p->data);
    free(p);
}

void deleteFromBeginning()
{
    if (head == NULL) { printf("List is empty\n"); return; }
    unlinkNode(head);
}

void deleteFromEnd()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    while (p->next != NULL) p = p->next;            /* last node */
    unlinkNode(p);
}

void deleteAtPosition(int pos)
{
    struct node *p = head;
    int i;
    for (i = 1; i < pos && p != NULL; i++)          /* go TO node pos (not pos-1) */
        p = p->next;
    if (pos < 1 || p == NULL) { printf("Invalid position\n"); return; }
    unlinkNode(p);
}

void display()
{
    struct node *p = head;
    printf("List: NULL <-> ");
    while (p != NULL) { printf("%d <-> ", p->data); p = p->next; }
    printf("NULL\n");
}

int main()
{
    int n, i, val, pos;
    printf("How many nodes? "); scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) { scanf("%d", &val); insertAtEnd(val); }
    display();

    deleteFromBeginning(); display();
    deleteFromEnd();       display();
    printf("Position to delete: "); scanf("%d", &pos);
    deleteAtPosition(pos); display();
    return 0;
}
