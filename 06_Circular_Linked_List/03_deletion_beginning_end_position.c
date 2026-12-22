/* =====================================================================
   Circular Linked List: DELETION from beginning, end, position
   ---------------------------------------------------------------------
   ONLY ONE NODE (head->next == head): free it, head = NULL.
   FROM BEGINNING: last->next = head->next;  free old head;  head = head->next
                   (the last node must now point to the NEW first node)
   FROM END      : walk p to the second-last node (p->next->next == head),
                   free(p->next);  p->next = head;
   AT POSITION   : walk p to node pos-1;  t = p->next;  p->next = t->next;
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *head = NULL;

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->next = NULL;
    return n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) { n->next = n; head = n; return; }
    while (p->next != head) p = p->next;
    p->next = n;
    n->next = head;
}

void deleteFromBeginning()
{
    struct node *last = head, *t;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (head->next == head) {               /* single node */
        printf("Deleted %d\n", head->data);
        free(head); head = NULL; return;
    }
    while (last->next != head) last = last->next;
    t = head;
    head = head->next;                      /* second node is new first */
    last->next = head;                      /* keep the circle closed */
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteFromEnd()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (head->next == head) {
        printf("Deleted %d\n", head->data);
        free(head); head = NULL; return;
    }
    while (p->next->next != head)           /* second-last node */
        p = p->next;
    printf("Deleted %d\n", p->next->data);
    free(p->next);
    p->next = head;                         /* new last points to first */
}

void deleteAtPosition(int pos)
{
    struct node *p = head, *t;
    int i;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { deleteFromBeginning(); return; }
    for (i = 1; i < pos - 1; i++) {
        p = p->next;
        if (p->next == head) { printf("Invalid position\n"); return; }
    }
    if (p->next == head) { printf("Invalid position\n"); return; }
    t = p->next;
    p->next = t->next;
    printf("Deleted %d\n", t->data);
    free(t);
}

void display()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do { printf("%d -> ", p->data); p = p->next; } while (p != head);
    printf("(back to %d)\n", head->data);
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
