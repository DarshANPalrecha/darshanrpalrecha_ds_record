#include <stdio.h>
#include <stdlib.h>
#include<ctype.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void insertFront(int value){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next=head;
    head = newNode;
    printf("inserted %d at front.\n",value);
}

void insertEnd(int value){
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data=value;
    newNode->next=NULL;

    if(head == NULL){
        head = newNode;
    }
    else{
        struct node *temp = head;
        while(temp->next!=NULL){
            temp = temp->next;
        }
        temp->next=newNode;
    }
    printf("Inserted %d at the end.\n",value);
}

void insertPosition(int value,int pos){
    if(pos<1){
        printf("Invaild position");
        return;
    }

    struct node *newNode = (struct node*) malloc (sizeof(struct node));
    newNode->data=value;

    if(pos==1){
        newNode->next=head;
        head=newNode;
        printf("inserted %d at position %d.\n",value,pos);
        return;
    }
    int length=0;
    struct node *temp = head;
    while(temp!=NULL){
        length++;
        temp = temp->next;
    }

    if(pos>length +1){
        printf("invaild position! List currently had %d nodes\n",length);
        free(newNode);
        return;
    }
    temp = head;
    for(int i =1;i<pos;i++){
        temp = temp->next;
    }
    newNode->next=temp->next;
    temp->next=newNode;
    printf("inserted %d at position %d.\n",value,pos);
}

void deleteFront(){
    if(head==NULL){
        printf("List is empty!\n");
    }
    else{
        struct node *temp = head;
        head = head->next;
        printf("Deleted %d from front\n",temp->data);
        free(temp);
    }
}

void deleteEnd(){
    if(head==NULL){
        printf("List is Empty!\n");
    }
    else if(head->next==NULL){
        printf("Deleted %d from end.\n",head->data);
        free(head);
        head=NULL;
    }
    else{
        struct node *temp = head;
        while(temp->next->next !=NULL){
            temp->next;
        }
        printf("Delete %d from end\n",temp->next->data);
        free(temp->next);
        temp->next=NULL;
    }
}

void deletePosition(int pos){
    if(head==NULL){
        printf("List is Empty!\n");
        return;
    }
    if(pos<1){
        printf("Invaild position!\n");
        return;
    }

    int length = 0;
    struct node *temp =head;
    while(temp!=NULL){
        length++;
        temp=temp->next;
    }
    
    if(pos>length){
        printf("Invaild Position! list currently had %d nodes\n.",length);
        return;
    }

    if(pos==1){
        struct node *delNode=head;
        head=head->next;
        printf("Deleted %d from position 1.\n",delNode->data);
        free(delNode);
        return;
    }

    temp = head;
    for(int i=1; i<pos-1;i++);{
        temp=temp->next;
    }
    struct node *delNode = temp->next;
    temp->next = delNode->next;
    printf("Deleted %d from position %d\n",delNode->data,pos);
    free(delNode);
}

void display(){
    struct node *temp = head;
    if(temp==NULL){
        printf("List is Empty\n");
        return;
    }
    printf("List: ");
    while(temp !=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main(){
    int choice,value,pos;

    while(1){
        printf("\n----Singly Linked List Menu----\n");
        printf("1.Insert Front\n");
        printf("2.Insert End\n");
        printf("3.Insert at Position\n");
        printf("4.Delete Front\n");
        printf("5.Delete End\n");
        printf("6.Delete at Position\n");
        printf("7.Diplay\n");
        printf("8.Exit\n");
        printf("Enter your choice");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d",&value);
            insertFront(value);
            break;
        case 2:
            printf("Enter value: ");
            scanf("%d",&value);
            insertEnd(value);
            break;
        case 3:
            printf("Enter value: ");
            scanf("%d",&value);
            printf("Enter the position of node: ");
            scanf("%d",&pos);
            insertPosition(value,pos);
            break;
        case 4:
            deleteFront();
        case 5:
            deleteEnd();
        case 6:
            printf("Enter position: ");
            scanf("%d",&pos);
            deletePosition(pos);
            break;            
        case 7:
            display();
            break;
        case 8:
            return(0);
        default:
            printf("Enter the correct choice");
            break;
        }
    }
}