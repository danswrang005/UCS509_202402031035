
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// 1. PUSH operation
void push() {
    int value;

    if (top == MAX - 1) {
        printf("Stack Overflow!\n");
    } else {
        printf("Enter element: ");
        scanf("%d", &value);

        stack[++top] = value;
        printf("%d pushed into stack.\n", value);
    }
}

// 2. POP operation
void pop() {
    if (top == -1) {
        printf("Stack Underflow!\n");
    } else {
        printf("Deleted element: %d\n", stack[top--]);
    }
}

// 3. PEEK operation
void peek() {
    if (top == -1) {
        printf("Stack is Empty!\n");
    } else {
        printf("Top element: %d\n", stack[top]);
    }
}

// 4. DISPLAY operation
void display() {
    int i;

    if (top == -1) {
        printf("Stack is Empty!\n");
    } else {
        printf("Stack elements:\n");

        for (i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

// 5. IS EMPTY operation
void isEmpty() {
    if (top == -1) {
        printf("Stack is Empty.\n");
    } else {
        printf("Stack is Not Empty.\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n--- STACK OPERATIONS ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. IS EMPTY\n");
        printf("6. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                push();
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
                isEmpty();
                break;

            case 6:
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
