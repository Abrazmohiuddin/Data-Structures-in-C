/* =====================================================================
   Circular Linked List - COMPLETE MENU-DRIVEN PROGRAM   (Lab program 5)
   ---------------------------------------------------------------------
   Creation, Insertion (beg / end / pos), Deletion (beg / end / pos),
   Traversal, Search, Count.
   Golden rules for circular lists:
     1. the last node ALWAYS points to head (fix it after every change)
     2. loops stop when p comes back to head, never at NULL
     3. one node points to itself; deleting it makes head = NULL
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

struct node *lastNode()
{
    struct node *p = head;
    while (p->next != head) p = p->next;
    return p;
}

/* ---------------- INSERTION ---------------- */
void insertAtBeginning(int val)
{
    struct node *n = createNode(val), *last;
    if (head == NULL) { n->next = n; head = n; return; }
    last = lastNode();
    n->next = head;
    last->next = n;
    head = n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *last;
    if (head == NULL) { n->next = n; head = n; return; }
    last = lastNode();
    last->next = n;
    n->next = head;
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    if (head == NULL) { printf("Invalid position\n"); return; }
    for (i = 1; i < pos - 1; i++) {
        p = p->next;
        if (p == head) { printf("Invalid position\n"); return; }
    }
    n = createNode(val);
    n->next = p->next;
    p->next = n;
}

/* ---------------- DELETION ---------------- */
void deleteFromBeginning()
{
    struct node *last, *t;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    if (head->next == head) {
        printf("Deleted %d\n", head->data);
        free(head); head = NULL; return;
    }
    last = lastNode();
    t = head;
    head = head->next;
    last->next = head;
    printf("Deleted %d\n", t->data);
    free(t);
}

void deleteFromEnd()
{
    struct node *p = head;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
    if (head->next == head) {
        printf("Deleted %d\n", head->data);
        free(head); head = NULL; return;
    }
    while (p->next->next != head) p = p->next;
    printf("Deleted %d\n", p->next->data);
    free(p->next);
    p->next = head;
}

void deleteAtPosition(int pos)
{
    struct node *p = head, *t;
    int i;
    if (head == NULL) { printf("Underflow: list is empty\n"); return; }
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

/* ---------------- OTHER ---------------- */
void display()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do { printf("%d -> ", p->data); p = p->next; } while (p != head);
    printf("(back to %d)\n", head->data);
}

int search(int key)
{
    struct node *p = head;
    int pos = 1;
    if (head == NULL) return -1;
    do {
        if (p->data == key) return pos;
        p = p->next;
        pos++;
    } while (p != head);
    return -1;
}

int count()
{
    struct node *p = head;
    int c = 0;
    if (head == NULL) return 0;
    do { c++; p = p->next; } while (p != head);
    return c;
}

int main()
{
    int ch, val, pos, n, i;
    while (1) {
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1.Create  2.Insert beg  3.Insert end  4.Insert pos\n");
        printf("5.Delete beg  6.Delete end  7.Delete pos\n");
        printf("8.Display  9.Search  10.Count  0.Exit\n");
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
        case 8:  display(); break;
        case 9:  printf("Value to search: "); scanf("%d", &val);
                 pos = search(val);
                 if (pos == -1) printf("%d not found\n", val);
                 else printf("%d found at position %d\n", val, pos);
                 break;
        case 10: printf("Number of nodes = %d\n", count()); break;
        case 0:  return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
