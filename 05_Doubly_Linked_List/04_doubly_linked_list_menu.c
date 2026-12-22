/* =====================================================================
   Doubly Linked List - COMPLETE MENU-DRIVEN PROGRAM   (Lab program 4)
   ---------------------------------------------------------------------
   Creation, Insertion (beg / end / pos), Deletion (beg / end / pos / value),
   Forward & Backward traversal, Search, Count.
   Remember: every insertion/deletion must update BOTH prev and next,
   and always check for the NULL neighbour at the two ends.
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
    n->prev = n->next = NULL;
    return n;
}

/* ---------------- INSERTION ---------------- */
void insertAtBeginning(int val)
{
    struct node *n = createNode(val);
    n->next = head;
    if (head != NULL) head->prev = n;
    head = n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *p = head;
    if (head == NULL) { head = n; return; }
    while (p->next != NULL) p = p->next;
    p->next = n;                        /* last -> new */
    n->prev = p;                        /* new -> last */
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    for (i = 1; i < pos - 1 && p != NULL; i++) p = p->next;
    if (p == NULL) { printf("Invalid position\n"); return; }
    n = createNode(val);
    n->next = p->next;
    n->prev = p;
    if (p->next != NULL) p->next->prev = n;
    p->next = n;
}

/* ---------------- DELETION ---------------- */
void unlinkNode(struct node *p)
{
    if (p->prev != NULL) p->prev->next = p->next;
    else                 head = p->next;
    if (p->next != NULL) p->next->prev = p->prev;
    printf("Deleted %d\n", p->data);
    free(p);
}

void deleteFromBeginning()
{
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    unlinkNode(head);
}

void deleteFromEnd()
{
    struct node *p = head;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    while (p->next != NULL) p = p->next;
    unlinkNode(p);
}

void deleteAtPosition(int pos)
{
    struct node *p = head;
    int i;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    for (i = 1; i < pos && p != NULL; i++) p = p->next;
    if (pos < 1 || p == NULL) { printf("Invalid position\n"); return; }
    unlinkNode(p);
}

void deleteByValue(int key)
{
    struct node *p = head;
    while (p != NULL && p->data != key) p = p->next;
    if (p == NULL) { printf("%d not found\n", key); return; }
    unlinkNode(p);
}

/* ---------------- TRAVERSAL ---------------- */
void displayForward()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("Forward : ");
    while (p != NULL) { printf("%d <-> ", p->data); p = p->next; }
    printf("NULL\n");
}

void displayBackward()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    while (p->next != NULL) p = p->next;
    printf("Backward: ");
    while (p != NULL) { printf("%d <-> ", p->data); p = p->prev; }
    printf("NULL\n");
}

int search(int key)
{
    struct node *p = head;
    int pos = 1;
    for (; p != NULL; p = p->next, pos++)
        if (p->data == key) return pos;
    return -1;
}

int count()
{
    struct node *p;
    int c = 0;
    for (p = head; p != NULL; p = p->next) c++;
    return c;
}

int main()
{
    int ch, val, pos, n, i;
    while (1) {
        printf("\n--- DOUBLY LINKED LIST ---\n");
        printf("1.Create  2.Insert beg  3.Insert end  4.Insert pos\n");
        printf("5.Delete beg  6.Delete end  7.Delete pos  8.Delete value\n");
        printf("9.Display forward  10.Display backward  11.Search  12.Count  0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1:  printf("How many nodes? "); scanf("%d", &n);
                 printf("Enter %d values: ", n);
                 for (i = 0; i < n; i++) { scanf("%d", &val); insertAtEnd(val); }
                 displayForward(); break;
        case 2:  printf("Value: "); scanf("%d", &val); insertAtBeginning(val); displayForward(); break;
        case 3:  printf("Value: "); scanf("%d", &val); insertAtEnd(val); displayForward(); break;
        case 4:  printf("Value and position: "); scanf("%d %d", &val, &pos);
                 insertAtPosition(val, pos); displayForward(); break;
        case 5:  deleteFromBeginning(); displayForward(); break;
        case 6:  deleteFromEnd(); displayForward(); break;
        case 7:  printf("Position: "); scanf("%d", &pos); deleteAtPosition(pos); displayForward(); break;
        case 8:  printf("Value: "); scanf("%d", &val); deleteByValue(val); displayForward(); break;
        case 9:  displayForward(); break;
        case 10: displayBackward(); break;
        case 11: printf("Value to search: "); scanf("%d", &val);
                 pos = search(val);
                 if (pos == -1) printf("%d not found\n", val);
                 else printf("%d found at position %d\n", val, pos);
                 break;
        case 12: printf("Number of nodes = %d\n", count()); break;
        case 0:  return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
