
#include <stdio.h>
#define SIZE 5

int stack[SIZE];
int top = -1;

// Push
void push(int value) {
    if (top == SIZE - 1) {
        printf("Stack Overflow\n");
        return;
    }

    top++;
    stack[top] = value;

    printf("Inserted: %d\n", value);
}

// Pop
void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted Element: %d\n", stack[top]);
    top--;
}

// Peek
void peek() {
    if (top == -1) {
        printf("Stack is Empty\n");
        return;
    }

    printf("Top Element: %d\n", stack[top]);
}

// Display
void display() {
    if (top == -1) {
        printf("Stack is Empty\n");
        return;
    }

    printf("Stack Elements:\n");

    for (int i = top; i >= 0; i--) {
        printf("%d\n", stack[i]);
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

    return 0;
}
