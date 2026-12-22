/* =====================================================================
   Singly Linked List: CREATE a list of n nodes and DISPLAY it
   ---------------------------------------------------------------------
   NODE  : a box with two parts  [ data | next ]
           next holds the ADDRESS of the following node; the last
           node's next is NULL (end of list).
   HEAD  : a pointer to the first node. head == NULL -> empty list.
   malloc: nodes are made at run time:
           (struct node *)malloc(sizeof(struct node))  gives one new node.
   CREATE: keep a pointer "tail" to the last node, so each new node is
           joined at the end in O(1):  tail->next = newNode; tail = newNode;
   DISPLAY (traversal): p = head; while (p != NULL) { print p->data; p = p->next; }
   p->data  is the same as  (*p).data
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;          /* self-referential: points to the same type */
};

struct node *head = NULL;       /* empty list to begin with */

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) {            /* malloc fails when memory is full */
        printf("Memory not available\n");
        exit(1);
    }
    n->data = val;
    n->next = NULL;             /* new node is not linked to anything yet */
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
        if (head == NULL)       /* first node becomes the head */
            head = n;
        else
            tail->next = n;     /* join after the current last node */
        tail = n;               /* new node is now the last node */
    }
}

void display()
{
    struct node *p = head;      /* NEVER move head itself - you would lose the list */
    if (p == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    while (p != NULL) {
        printf("%d -> ", p->data);
        p = p->next;            /* jump to the next node */
    }
    printf("NULL\n");
}

int main()
{
    int n;
    printf("How many nodes? ");
    scanf("%d", &n);
    create(n);
    printf("\n");
    display();
    return 0;
}
