#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *head = NULL;

struct Node* createNode(int data) {
    struct Node *newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}

void InsertLeft(int data) {
    struct Node *newnode = createNode(data);
    if (head != NULL) {
        newnode->next = head;
        head->prev = newnode;
    }
    head = newnode;
    printf("Value inserted at left\n");
}

void DeleteNode(int key) {
    struct Node *temp = head;
    while (temp != NULL && temp->data != key) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Node with value %d not found\n", key);
        return;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        head = temp->next;  
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    free(temp);
    printf("Node with value %d deleted\n", key);
}

void display() {
    struct Node *temp = head;
    if (head == NULL) {
        printf("List is Empty!\n");
        return;
    }
    printf("List: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, data, target;
    while (1) {
        printf("\nDoubly linked list\n");
        printf("1. InsertLeft\n2. Delete a specific value\n3. Display\n4. Exit\n");
        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &data);
            InsertLeft(data);
            break;
        case 2:
            printf("Enter target node value: ");
            scanf("%d", &target);
            DeleteNode(target);
            break;
        case 3:
            display();
            break;
        case 4:
            exit(0);
        default:
            printf("Invalid choice!\n");
        }
    }
    return 0;
}
