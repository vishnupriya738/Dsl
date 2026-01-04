#include <stdio.h>
#define SIZE 5   // Maximum size of stack

int stack[SIZE];
int top = -1;

// Function to check if stack is full
int isFull() {
    return (top == SIZE - 1);
}

// Function to check if stack is empty
int isEmpty() {
    return (top == -1);
}

// Push operation
void push(int value) {
    if (isFull()) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("%d pushed into stack\n", value);
    }
}

// Pop operation
void pop() {
    if (isEmpty()) {
        printf("Stack Underflow! Cannot pop\n");
    } else {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

// Peek operation
void peek() {
    if (isEmpty()) {
        printf("Stack is EMPTY!\n");
    } else {
        printf("Top element: %d\n", stack[top]);
    }
}

// Display all elements
void display() {
    if (isEmpty()) {
        printf("Stack is EMPTY!\n");
    } else {
        printf("Stack elements: ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

// Main function with menu
int main() {
    int choice, value;
        printf("\n--- Stack Menu ---\n");
        printf("1. Push (Insert)\n");
        printf("2. Pop (Delete)\n");
        printf("3. Peek (Top Element)\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");
         while (1) 
    {
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
