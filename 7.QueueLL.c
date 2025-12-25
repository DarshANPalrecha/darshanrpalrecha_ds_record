#include <stdio.h>
#include <stdlib.h>

// Define structure for each node
struct Node {
    int data;
    struct Node* next;
};

// Front and rear pointers
struct Node *front = NULL, *rear = NULL;

// Function to insert (enqueue)
void enqueue(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL && rear == NULL) {
        front = rear = newNode;
        printf("Inserted %d\n", value);
        return;
    }

    rear->next = newNode;
    rear = newNode;
    printf("Inserted %d\n", value);
}

// Function to delete (dequeue)
void dequeue() {
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }

    struct Node* temp = front;
    printf("Deleted %d\n", front->data);
    front = front->next;
    free(temp);

    if (front == NULL)  // Queue becomes empty
        rear = NULL;
}

// Function to display queue elements
void display() {
    if (front == NULL) {
        printf("Queue is Empty\n");
        return;
    }

    struct Node* temp = front;
    printf("Queue: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// Main function
int main() {
    int choice, value;

    while (1) {
        printf("\n--- Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &value);
            enqueue(value);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            display();
            break;

        case 4:
            exit(0);

        default:
            printf("Invalid Choice\n");
        }
    }
    return 0;
}