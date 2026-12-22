
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

// Traversal
void traversal(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct Node *p = head;

    do {
        printf("%d ", p->data);
        p = p->next;
    } while (p != head);
}

// Insertion at Beginning
struct Node *insbeg(struct Node *head, int value) {
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return head;
    }

    new->data = value;

    if (head == NULL) {
        new->next = new;
        head = new;
    }
    else {
        struct Node *p = head;

        while (p->next != head) {
            p = p->next;
        }

        new->next = head;
        p->next = new;
        head = new;
    }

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

    if (head == NULL) {
        new->next = new;
        head = new;
    }
    else {
        struct Node *p = head;

        while (p->next != head) {
            p = p->next;
        }

        p->next = new;
        new->next = head;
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

    if (head == NULL) {
        printf("Invalid position\n");
        return head;
    }

    struct Node *p = head;

    for (int i = 1; i < pos - 1 && p->next != head; i++) {
        p = p->next;
    }

    if (pos - 1 > 0 && p->next == head && pos - 1 > 1) {
        // Check if the requested position is beyond the list
        int count = 1;
        struct Node *temp = head;

        while (temp->next != head) {
            count++;
            temp = temp->next;
        }

        if (pos > count + 1) {
            printf("Invalid position\n");
            return head;
        }
    }

    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return head;
    }

    new->data = value;
    new->next = p->next;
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

    if (head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        struct Node *p = head;
        struct Node *temp = head;

        while (p->next != head) {
            p = p->next;
        }

        head = head->next;
        p->next = head;

        free(temp);
    }

    traversal(head);
    return head;
}

// Deletion at End
struct Node *delend(struct Node *head) {
    if (head == NULL) {
        printf("List is empty\n");
        return head;
    }

    if (head->next == head) {
        free(head);
        head = NULL;
    }
    else {
        struct Node *p = head;

        while (p->next->next != head) {
            p = p->next;
        }

        free(p->next);
        p->next = head;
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

    for (int i = 1; i < pos - 1 && p->next != head; i++) {
        p = p->next;
    }

    if (p->next == head) {
        printf("Invalid position\n");
        return head;
    }

    struct Node *temp = p->next;
    p->next = temp->next;

    free(temp);

    traversal(head);
    return head;
}

// Free All Remaining Nodes
void freeList(struct Node *head) {
    if (head == NULL) {
        return;
    }

    struct Node *p = head->next;

    while (p != head) {
        struct Node *temp = p;
        p = p->next;
        free(temp);
    }

    free(head);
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

    first->next = second;
    second->next = third;
    third->next = first;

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

    // Free Remaining Nodes
    freeList(head);

    return 0;
}
