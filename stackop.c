#include <stdio.h>
#define SIZE 5

int stack[SIZE]; // stack array
int top = -1;    // top initialized to -1

// Function to push element
void push(int x) {
    if (top == SIZE - 1)
        printf("Stack Overflow\n");
    else {
        top++;
        stack[top] = x;
        printf("%d pushed to stack\n", x);
    }
}

// Function to pop element
void pop() {
    if (top == -1)
        printf("Stack Underflow\n");
    else {
        printf("%d popped from stack\n", stack[top]);
        top--;
    }
}

// Function to display stack
void display() {
    if (top == -1)
        printf("Stack is empty\n");
    else {
        printf("Stack elements are:\n");
        for (int i = top; i >= 0; i--)
            printf("%d\n", stack[i]);
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();
    return 0;
}
