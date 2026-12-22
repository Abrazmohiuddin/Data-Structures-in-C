/* =====================================================================
   Singly Linked List: INSERTION at beginning, at end, at a position
   ---------------------------------------------------------------------
   AT BEGINNING  (O(1))
       newNode->next = head;     new node points to old first node
       head = newNode;           head now points to new node
   AT END  (O(n))
       walk p to the LAST node (p->next == NULL), then p->next = newNode
       (if the list is empty, the new node simply becomes head)
   AT POSITION pos  (O(n))
       walk p to node pos-1, then
       newNode->next = p->next;  (1) link new node to the rest FIRST
       p->next = newNode;        (2) then link previous node to it
       Doing (2) before (1) loses the rest of the list!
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

void insertAtBeginning(int val)
{
    struct node *n = createNode(val);
    n->next = head;
    head = n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p;
    if (head == NULL) { head = n; return; }     /* empty list */
    p = head;
    while (p->next != NULL)                     /* stop AT the last node */
        p = p->next;
    p->next = n;
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    for (i = 1; i < pos - 1 && p != NULL; i++)  /* move to node (pos-1) */
        p = p->next;
    if (p == NULL) { printf("Invalid position\n"); return; }
    n = createNode(val);
    n->next = p->next;                          /* (1) */
    p->next = n;                                /* (2) */
}

void display()
{
    struct node *p = head;
    printf("List: ");
    while (p != NULL) { printf("%d -> ", p->data); p = p->next; }
    printf("NULL\n");
}

int main()
{
    int val, pos;

    printf("Value to insert at beginning: ");
    scanf("%d", &val);
    insertAtBeginning(val);
    printf("\n"); display();

    printf("Value to insert at beginning: ");
    scanf("%d", &val);
    insertAtBeginning(val);
    printf("\n"); display();

    printf("Value to insert at end: ");
    scanf("%d", &val);
    insertAtEnd(val);
    printf("\n"); display();

    printf("Value and position: ");
    scanf("%d %d", &val, &pos);
    insertAtPosition(val, pos);
    printf("\n"); display();
    return 0;
}
