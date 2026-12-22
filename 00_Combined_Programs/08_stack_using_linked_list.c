
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

// Push
void push(int value) {
    struct Node *new = malloc(sizeof(struct Node));

    if (new == NULL) {
        printf("Memory not allocated\n");
        return;
    }

    new->data = value;
    new->next = top;
    top = new;

    printf("Inserted: %d\n", value);
}

// Pop
void pop() {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return;
    }

    struct Node *temp = top;

    printf("Deleted Element: %d\n", top->data);

    top = top->next;

    free(temp);
}

// Peek
void peek() {
    if (top == NULL) {
        printf("Stack is Empty\n");
        return;
    }

    printf("Top Element: %d\n", top->data);
}

// Display
void display() {
    if (top == NULL) {
        printf("Stack is Empty\n");
        return;
    }

    struct Node *p = top;

    printf("Stack Elements:\n");

    while (p != NULL) {
        printf("%d\n", p->data);
        p = p->next;
    }
}

// Free Remaining Nodes
void freeStack() {
    while (top != NULL) {
        struct Node *temp = top;
        top = top->next;
        free(temp);
    }
}

int main() {

    push(10);
    push(20);
    push(30);
    push(40);
    display();

    peek();
    pop();
    display();

    push(50);
    display();

    pop();
    pop();
    pop();
    pop();
    display();

    // Free Remaining Memory
    freeStack();

    return 0;
}
