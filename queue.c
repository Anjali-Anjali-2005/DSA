#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// INSERT operation
void insert(int item) {
    if((rear + 1) % MAX == front) {
        printf("Queue Overflow\n");
    } else {
        if(front == -1)
            front = 0;

        rear = (rear + 1) % MAX;
        queue[rear] = item;

        printf("Inserted: %d\n", item);
    }
}

// DELETE operation
void delete() {
    if(front == -1) {
        printf("Queue Underflow\n");
    } else {
        printf("Deleted: %d\n", queue[front]);

        if(front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
    }
}

// Display queue
void display() {
    int i;

    if(front == -1) {
        printf("Queue is empty\n");
    } else {
        printf("Queue elements:\n");

        i = front;
        while(1) {
            printf("%d ", queue[i]);
            if(i == rear)
                break;
            i = (i + 1) % MAX;
        }
    }
}

int main() {
    int choice, value;

    while(1) {
        printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}