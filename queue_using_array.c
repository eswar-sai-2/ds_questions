#include<stdio.h>

#define max 5

int queue[max];
int rear = -1;
int front = -1;

// Enqueue operation
void enqueue()
{
    if(rear == max - 1)
    {
        printf("Queue is Overflow\n");
    }
    else
    {
        int value;

        printf("Enter a value: ");
        scanf("%d", &value);

        if(front == -1)
        {
            front = 0;
        }

        rear++;

        queue[rear] = value;

        printf("%d inserted into queue\n", value);
    }
}

// Dequeue operation
void dequeue()
{
    if(front == -1 || front > rear)
    {
        printf("Queue is Underflow\n");
    }
    else
    {
        printf("Deleted element is %d\n", queue[front]);

        front++;
    }
}

// Display operation
void display()
{
    if(front == -1 || front > rear)
    {
        printf("Queue is empty\n");
    }
    else
    {
        int i;

        printf("Queue elements are:\n");

        for(i = front; i <= rear; i++)
        {
            printf("%d\n", queue[i]);
        }
    }
}

// Peek operation
void peek()
{
    if(front == -1 || front > rear)
    {
        printf("Queue is empty\n");
    }
    else
    {
        printf("Front element is %d\n", queue[front]);
    }
}

// Main function
int main()
{
    int choice;

    while(1)
    {
        printf("\n--- QUEUE OPERATIONS ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
