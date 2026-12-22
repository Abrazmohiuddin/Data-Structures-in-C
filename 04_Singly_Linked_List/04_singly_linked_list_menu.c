/* =====================================================================
   Singly Linked List - COMPLETE MENU-DRIVEN PROGRAM   (Lab program 3)
   ---------------------------------------------------------------------
   Creation, Insertion (beginning / end / position), Deletion (beginning /
   end / position / value), Traversal, Search, Count, Reverse.
   This is the program to write in the exam. Every function is the same
   as in programs 01-03; three extra ones are added:
   SEARCH : walk the list with a counter; return the position on match.
   COUNT  : walk the list and count the nodes.
   REVERSE: three pointers prev, cur, nxt.  For every node:
              nxt = cur->next;   save the rest
              cur->next = prev;  turn the arrow backwards
              prev = cur; cur = nxt;  move one step
            At the end prev is the new head.
            10->20->30->NULL   becomes   30->20->10->NULL
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->next = NULL;
    return n;
}

/* ---------------- INSERTION ---------------- */
void insertAtBeginning(int val)
{
    struct node *n = createNode(val);
    n->next = head;                     /* new -> old first */
    head = n;                           /* head -> new */
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) { head = n; return; }
    while (p->next != NULL)             /* reach the last node */
        p = p->next;
    p->next = n;
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    for (i = 1; i < pos - 1 && p != NULL; i++)
        p = p->next;                    /* p -> node (pos-1) */
    if (p == NULL) { printf("Invalid position\n"); return; }
    n = createNode(val);
    n->next = p->next;                  /* link forward first */
    p->next = n;                        /* then link backward */
}

/* ---------------- DELETION ---------------- */
void deleteFromBeginning()
{
    struct node *t = head;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    head = head->next;
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteFromEnd()
{
    struct node *p = head;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    if (head->next == NULL) {           /* single node */
        printf("Deleted %d\n", head->data);
        free(head); head = NULL; return;
    }
    while (p->next->next != NULL)       /* second-last node */
        p = p->next;
    printf("Deleted %d\n", p->next->data);
    free(p->next);
    p->next = NULL;
}

void deleteAtPosition(int pos)
{
    struct node *p = head, *t;
    int i;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    if (pos == 1) { deleteFromBeginning(); return; }
    for (i = 1; i < pos - 1 && p->next != NULL; i++)
        p = p->next;
    if (pos < 1 || p->next == NULL) { printf("Invalid position\n"); return; }
    t = p->next;
    p->next = t->next;                  /* bypass the node */
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteByValue(int key)
{
    struct node *p = head, *t;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    if (head->data == key) { deleteFromBeginning(); return; }
    while (p->next != NULL && p->next->data != key)
        p = p->next;
    if (p->next == NULL) { printf("%d not found\n", key); return; }
    t = p->next;
    p->next = t->next;
    printf("Deleted %d\n", t->data);
    free(t);
}

/* ---------------- OTHER OPERATIONS ---------------- */
void display()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    while (p != NULL) { printf("%d -> ", p->data); p = p->next; }
    printf("NULL\n");
}

int search(int key)
{
    struct node *p = head;
    int pos = 1;
    while (p != NULL) {
        if (p->data == key) return pos;
        p = p->next;
        pos++;
    }
    return -1;
}

int count()
{
    struct node *p = head;
    int c = 0;
    while (p != NULL) { c++; p = p->next; }
    return c;
}

void reverse()
{
    struct node *prev = NULL, *cur = head, *nxt;
    while (cur != NULL) {
        nxt = cur->next;                /* 1. save the rest of the list */
        cur->next = prev;               /* 2. reverse this arrow */
        prev = cur;                     /* 3. move prev and cur ahead */
        cur = nxt;
    }
    head = prev;                        /* last node is the new first */
}

int main()
{
    int ch, val, pos, n, i;
    while (1) {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1.Create  2.Insert beg  3.Insert end  4.Insert pos\n");
        printf("5.Delete beg  6.Delete end  7.Delete pos  8.Delete value\n");
        printf("9.Display  10.Search  11.Count  12.Reverse  0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1:  printf("How many nodes? "); scanf("%d", &n);
                 printf("Enter %d values: ", n);
                 for (i = 0; i < n; i++) { scanf("%d", &val); insertAtEnd(val); }
                 display(); break;
        case 2:  printf("Value: "); scanf("%d", &val); insertAtBeginning(val); display(); break;
        case 3:  printf("Value: "); scanf("%d", &val); insertAtEnd(val); display(); break;
        case 4:  printf("Value and position: "); scanf("%d %d", &val, &pos);
                 insertAtPosition(val, pos); display(); break;
        case 5:  deleteFromBeginning(); display(); break;
        case 6:  deleteFromEnd(); display(); break;
        case 7:  printf("Position: "); scanf("%d", &pos); deleteAtPosition(pos); display(); break;
        case 8:  printf("Value: "); scanf("%d", &val); deleteByValue(val); display(); break;
        case 9:  display(); break;
        case 10: printf("Value to search: "); scanf("%d", &val);
                 pos = search(val);
                 if (pos == -1) printf("%d not found\n", val);
                 else printf("%d found at position %d\n", val, pos);
                 break;
        case 11: printf("Number of nodes = %d\n", count()); break;
        case 12: reverse(); printf("Reversed. "); display(); break;
        case 0:  return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
