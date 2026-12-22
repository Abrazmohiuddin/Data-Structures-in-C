/* =====================================================================
   Singly Linked List: DELETION from beginning, end, position, by value
   ---------------------------------------------------------------------
   ALWAYS check "list empty?" (head == NULL -> underflow) first.
   FROM BEGINNING:  t = head; head = head->next; free(t);
   FROM END      :  walk p to the SECOND-LAST node (p->next->next == NULL),
                    free(p->next); p->next = NULL;
                    special case: only one node -> free it, head = NULL
   AT POSITION   :  walk p to node pos-1; t = p->next;
                    p->next = t->next;  (bypass t)  then free(t)
   BY VALUE      :  same as position, but walk until p->next->data == key
   free() gives the node's memory back. Forgetting it = memory leak.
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
    if (head == NULL) { head = n; return; }
    while (p->next != NULL) p = p->next;
    p->next = n;
}

void deleteFromBeginning()
{
    struct node *t;
    if (head == NULL) { printf("List is empty\n"); return; }
    t = head;                       /* remember the first node */
    head = head->next;              /* second node becomes first */
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteFromEnd()
{
    struct node *p;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (head->next == NULL) {       /* only one node */
        printf("Deleted %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    p = head;
    while (p->next->next != NULL)   /* stop at the second-last node */
        p = p->next;
    printf("Deleted %d\n", p->next->data);
    free(p->next);
    p->next = NULL;                 /* second-last becomes last */
}

void deleteAtPosition(int pos)
{
    struct node *p = head, *t;
    int i;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { deleteFromBeginning(); return; }
    for (i = 1; i < pos - 1 && p->next != NULL; i++)   /* reach node pos-1 */
        p = p->next;
    if (p->next == NULL) { printf("Invalid position\n"); return; }
    t = p->next;                    /* node to delete */
    p->next = t->next;              /* bypass it */
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteByValue(int key)
{
    struct node *p = head, *t;
    if (head == NULL) { printf("List is empty\n"); return; }
    if (head->data == key) { deleteFromBeginning(); return; }
    while (p->next != NULL && p->next->data != key)    /* look one node ahead */
        p = p->next;
    if (p->next == NULL) { printf("%d not found\n", key); return; }
    t = p->next;
    p->next = t->next;
    printf("Deleted %d\n", t->data);
    free(t);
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
    int n, i, val, pos;

    printf("How many nodes? ");
    scanf("%d", &n);
    printf("Enter %d values: ", n);
    for (i = 0; i < n; i++) { scanf("%d", &val); insertAtEnd(val); }
    printf("\n"); display();

    printf("\n-- delete from beginning --\n"); deleteFromBeginning(); display();
    printf("\n-- delete from end --\n");       deleteFromEnd();       display();

    printf("\nPosition to delete: ");
    scanf("%d", &pos);
    printf("\n"); deleteAtPosition(pos); display();

    printf("\nValue to delete: ");
    scanf("%d", &val);
    printf("\n"); deleteByValue(val); display();
    return 0;
}
