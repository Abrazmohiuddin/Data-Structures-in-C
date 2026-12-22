#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

int isEmpty()
{
    if(front == NULL)
        return 1;
    else
        return 0;
}


void enqueue(int value)
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL)
    {
        front = newnode;
        rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("%d inserted\n", value);
}


void dequeue()
{
    struct node *temp;

    if(isEmpty())
    {
        printf("Queue Underflow\n");
    }
    else
    {
        temp = front;

        printf("%d deleted\n", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}


void display()
{
    struct node *temp;

    if(isEmpty())
    {
        printf("Queue is empty\n");
    }
    else
    {
        temp = front;

        printf("Queue elements:\n");

        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    dequeue();
    display();
    enqueue(40);
    display();

    return 0;
}
