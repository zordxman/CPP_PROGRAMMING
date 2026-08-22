// Reverse a string using stack (C program)

#include <stdio.h>
#include <string.h>

#define N 100
    int top;
    char item[N];

void push(char x) {
    if (top == N - 1) {
        printf("Overflow\n");
    } else {
        item[++top] = x;
    }
}
char pop() {
    if (top == -1) {
        printf("Underflow\n");
        return '\0';
    } else {
        return item[top--];
    }
}
int main() {
    char str[100];
    int i, l;

    top = -1;

    printf("Enter the string: ");
    gets(str);
    l = strlen(str);

    // Push characters onto stack
    for (i = 0; i < l; i++) {
        push(str[i]);
    }

    // Pop characters to reverse string
    printf("Reversed string: ");
    for (i = 0; i < l; i++) {
        printf("%c", pop());
    }
    printf("\n");

    return 0;
}
