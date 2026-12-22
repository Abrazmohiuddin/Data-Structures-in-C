/* =====================================================================
   Doubly Linked List: CREATE and DISPLAY (forward and backward)
   ---------------------------------------------------------------------
   NODE  :  [ prev | data | next ]
            prev -> the node BEFORE,  next -> the node AFTER
            first node's prev = NULL,  last node's next = NULL
   ADVANTAGE over singly: we can move BACKWARDS, and deleting a node is
            easy when we have a pointer to it (we can reach its previous).
   COST  :  one extra pointer per node; every insert/delete must fix
            BOTH links.
   CREATE:  new->prev = tail;  tail->next = new;  tail = new;
   BACKWARD DISPLAY: go to the last node, then follow prev pointers.
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->prev = n->next = NULL;           /* not linked yet */
    return n;
}

void create(int count)
{
    struct node *n, *tail = NULL;
    int i, val;
    for (i = 1; i <= count; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &val);
        n = createNode(val);
        if (head == NULL)
            head = n;
        else {
            tail->next = n;             /* old last -> new */
            n->prev = tail;             /* new -> old last (backward link) */
        }
        tail = n;
    }
}

void displayForward()
{
    struct node *p = head;
    printf("Forward : NULL <-> ");
    while (p != NULL) { printf("%d <-> ", p->data); p = p->next; }
    printf("NULL\n");
}

void displayBackward()
{
    struct node *p = head;
    if (p == NULL) { printf("List is empty\n"); return; }
    while (p->next != NULL)             /* go to the last node */
        p = p->next;
    printf("Backward: NULL <-> ");
    while (p != NULL) { printf("%d <-> ", p->data); p = p->prev; }  /* follow prev */
    printf("NULL\n");
}

int main()
{
    int n;
    printf("How many nodes? ");
    scanf("%d", &n);
    create(n);
    printf("\n");
    displayForward();
    displayBackward();
    return 0;
}
