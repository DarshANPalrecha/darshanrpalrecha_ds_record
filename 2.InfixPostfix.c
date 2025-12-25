#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>
#include<string.h>
#define MAX 50

char s[MAX];
int top = -1;

void push(char item) {
    if(top == MAX-1) {
        printf("Stack Overflow!\n");
    }
    else {
        top = top + 1;
        s[top] = item;
    }
}

char pop() {
    if(top == -1) {
        printf("Stack Underflow!\n");
        return -1;
    }
    else {
        char item = s[top];
        top = top - 1;
        return item;
    }
}

char peek() {
    if(top == -1) {
        return -1;
    }
    return s[top];
}

int precedence(char item) {
    if(item == '^') return 3;
    else if(item == '*' || item == '/') return 2;
    else if(item == '+' || item == '-') return 1;
    else return 0;
}

void infixToPostfix(char* infix, char* postfix) {
    int i = 0, j = 0;
    char ch;
    top = -1;
    
    for(i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];
        
        if(ch == ' ') continue;
        else if(isalnum(ch)) {
            postfix[j++] = ch;
        }
        else if(ch == '(') {
            push(ch);
        }
        else if(ch == ')') {
            while(top != -1 && peek() != '(') {
                postfix[j++] = pop();
            }
            if(top != -1 && peek() == '(') {
                pop();
            }
        }
        else if(ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') {
            while(top != -1 && precedence(peek()) >= precedence(ch)) {
                postfix[j++] = pop();
            }
            push(ch);
        }
    }
    
    while(top != -1) {
        postfix[j++] = pop();
    }
    
    postfix[j] = '\0';
}

int main() {
    int choice;
    char infix[MAX], postfix[MAX];
    
    while(1) {
        printf("\nINFIX TO POSTFIX CONVERTER\n");
        printf("1. Enter Infix Expression\n");
        printf("2. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();
        
        switch(choice) {
            case 1:
                printf("Enter infix expression: ");
                fgets(infix, MAX, stdin);
                infix[strcspn(infix, "\n")] = 0;
                
                infixToPostfix(infix, postfix);
                
                printf("Infix: %s\n", infix);
                printf("Postfix: %s\n", postfix);
                break;
                
            case 2:
                exit(0);
                break;
                
            default:
                printf("Invalid choice!\n");
        }        
    }    
    return 0;
}