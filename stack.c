#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

// PUSH operation
void push(int item) {
    if(top == MAX - 1) {
        printf("Stack Overflow\n");
    } else {
        top = top + 1;
        stack[top] = item;
        printf("Inserted: %d\n", item);
    }
}

// POP operation
void pop() {
    if(top == -1) {
        printf("Stack Underflow\n");
    } else {
        printf("Deleted: %d\n", stack[top]);
        top = top - 1;
    }
}

// Display stack
void display() {
    int i;
    if(top == -1) {
        printf("Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        for(i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

int main() {
    int choice, value;

    while(1) {
        printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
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