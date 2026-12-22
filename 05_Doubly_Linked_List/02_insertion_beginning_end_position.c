/* =====================================================================
   Doubly Linked List: INSERTION at beginning, end, position
   ---------------------------------------------------------------------
   AT BEGINNING:
       n->next = head;   if (head) head->prev = n;   head = n;
   AT END:
       walk p to last;   p->next = n;   n->prev = p;
   AT POSITION (after node p = node pos-1)  -- FOUR links change:
       n->next = p->next;            1. new -> right neighbour
       n->prev = p;                  2. new -> left neighbour
       if (p->next) p->next->prev = n;  3. right neighbour -> new
       p->next = n;                  4. left neighbour -> new
       Step 4 must come AFTER step 3 (step 3 uses the old p->next).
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

void insertAtBeginning(int val)
{
    struct node *n = createNode(val);
    n->next = head;
    if (head != NULL)
        head->prev = n;             /* old first now points back to new */
    head = n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) { head = n; return; }
    while (p->next != NULL) p = p->next;
    p->next = n;
    n->prev = p;
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    for (i = 1; i < pos - 1 && p != NULL; i++)
        p = p->next;
    if (p == NULL) { printf("Invalid position\n"); return; }
    n = createNode(val);
    n->next = p->next;                  /* 1 */
    n->prev = p;                        /* 2 */
    if (p->next != NULL)
        p->next->prev = n;              /* 3 */
    p->next = n;                        /* 4 */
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
    int val, pos;
    printf("Value to insert at beginning: "); scanf("%d", &val);
    insertAtBeginning(val); display();
    printf("Value to insert at end: "); scanf("%d", &val);
    insertAtEnd(val); display();
    printf("Value to insert at end: "); scanf("%d", &val);
    insertAtEnd(val); display();
    printf("Value and position: "); scanf("%d %d", &val, &pos);
    insertAtPosition(val, pos); display();
    return 0;
}
