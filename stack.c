#include <stdio.h>

int max_size = 4;
int stack[4];
int top = -1;

int isFull() {
    return top == max_size - 1;
}

int isEmpty() {
    return top == -1;
}

void pop() {
    if (!isEmpty()) {
        printf("Popped: %d\n", stack[top]);
        top -= 1;
    } else
        printf("Stack is Empty");
}

void push(int a) {
    if (!isFull()) {
        top += 1;
        stack[top] = a;
        printf("Pushed: %d\n", a);
    } else {
        printf("Stack is Full\n");
    }
}

int size() {
    return top + 1;
}

int peek() {
    return stack[top];
}

int main() {
    push(2);
    push(9);
    pop();
    printf("Top index: %d\n", top);
    printf("Current size: %d\n", size());
    printf("Top element: %d\n", peek()); 

    return 0;
}
