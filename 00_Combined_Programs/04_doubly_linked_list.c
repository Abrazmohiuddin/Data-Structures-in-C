
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

// Forward Traversal
void traversal(struct Node *head) {
    struct Node *p = head;

    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }

    printf("NULL\n");
}

// Backward Traversal
void reverseTraversal(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *p = head;

    while (p->next != NULL) {
        p = p->next;
    }

    while (p != NULL) {
        printf("%d ", p->data);
        p = p->prev;
    }

    printf("NULL\n");
}

// Insertion at Beginning
struct Node *insbeg(struct Node *head, int value) {
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return head;
    }

    new->data = value;
    new->prev = NULL;
    new->next = head;

    if (head != NULL) {
        head->prev = new;
    }

    head = new;

    traversal(head);
    return head;
}

// Insertion at End
struct Node *insend(struct Node *head, int value) {
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return head;
    }

    new->data = value;
    new->next = NULL;

    if (head == NULL) {
        new->prev = NULL;
        head = new;
    }
    else {
        struct Node *p = head;

        while (p->next != NULL) {
            p = p->next;
        }

        p->next = new;
        new->prev = p;
    }

    traversal(head);
    return head;
}

// Insertion at Any Position
struct Node *insatany(struct Node *head, int value, int pos) {
    if (pos < 1) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1) {
        return insbeg(head, value);
    }

    struct Node *p = head;

    for (int i = 1; i < pos - 1 && p != NULL; i++) {
        p = p->next;
    }

    if (p == NULL) {
        printf("Invalid position\n");
        return head;
    }

    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return head;
    }

    new->data = value;

    new->next = p->next;
    new->prev = p;

    if (p->next != NULL) {
        p->next->prev = new;
    }

    p->next = new;

    traversal(head);
    return head;
}

// Deletion at Beginning
struct Node *delbeg(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    struct Node *temp = head;

    head = head->next;

    if (head != NULL) {
        head->prev = NULL;
    }

    free(temp);

    traversal(head);
    return head;
}

// Deletion at End
struct Node *delend(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
    }
    else {
        struct Node *p = head;

        while (p->next != NULL) {
            p = p->next;
        }

        p->prev->next = NULL;

        free(p);
    }

    traversal(head);
    return head;
}

// Deletion at Any Position
struct Node *delatany(struct Node *head, int pos) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    if (pos < 1) {
        printf("Invalid position\n");
        return head;
    }

    if (pos == 1) {
        return delbeg(head);
    }

    struct Node *p = head;

    for (int i = 1; i < pos && p != NULL; i++) {
        p = p->next;
    }

    if (p == NULL) {
        printf("Invalid position\n");
        return head;
    }

    p->prev->next = p->next;

    if (p->next != NULL) {
        p->next->prev = p->prev;
    }

    free(p);

    traversal(head);
    return head;
}

// Free All Remaining Nodes
void freeList(struct Node *head) {
    while (head != NULL) {
        struct Node *temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    struct Node *head = NULL;

    struct Node *first = malloc(sizeof(struct Node));
    struct Node *second = malloc(sizeof(struct Node));
    struct Node *third = malloc(sizeof(struct Node));

    if (first == NULL || second == NULL || third == NULL) {
        printf("Memory not allocated\n");

        free(first);
        free(second);
        free(third);

        return 1;
    }

    first->data = 10;
    second->data = 20;
    third->data = 30;

    first->prev = NULL;
    first->next = second;

    second->prev = first;
    second->next = third;

    third->prev = second;
    third->next = NULL;

    head = first;

    printf("Initial List: ");
    traversal(head);

    // Insertion at Beginning
    head = insbeg(head, 5);

    // Insertion at End
    head = insend(head, 40);

    // Insertion at Any Position
    head = insatany(head, 25, 3);

    // Deletion at Beginning
    head = delbeg(head);

    // Deletion at End
    head = delend(head);

    // Deletion at Any Position
    head = delatany(head, 2);

    // Reverse Traversal
    printf("Reverse Traversal: ");
    reverseTraversal(head);

    // Free Remaining Nodes
    freeList(head);

    return 0;
}
