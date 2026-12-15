#include<stdio.h>


#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        printf("\n[Error] Stack Overflow! Cannot push %d. The stack is full.\n", value);
    } else {
        top++;
        stack[top] = value;
        printf("\nPushed %d onto the stack.\n", value);
    }
}

void pop() {
    if (top == -1) {
        printf("\n[Error] Stack Underflow! The stack is already empty.\n");
    } else {
        printf("\nPopped %d from the stack.\n", stack[top]);
        top--;
    }
}

void display() {
    int i;
    if (top == -1) {
        printf("\nThe stack is empty.\n");
    } else {
        printf("\nStack elements (Top to Bottom):\n");
        for (i = top; i >= 0; i--) {
            printf("| %d |\n", stack[i]);
        }
        printf("-----\n");
    }
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Stack Operations Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input! Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter the value to push: ");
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
                printf("Exiting program.\n");
                 printf("Mudhu Krishna ->1BM26CS405-T\n");
                return 0;
            default:
                printf("\nInvalid choice! Please select a valid option (1-4).\n");
        }
    }


    return 0;
}

