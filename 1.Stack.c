#include<stdio.h>
#include<stdlib.h>
#define MAX 5

int s[MAX];
int top=-1;
int item;

void push(){
    if(top==MAX-1){
        printf("stack overflow!");
    }
    else{
        printf("Enter the element: ");
        scanf("%d",&item);
        top=top+1;
        s[top]=item;
    }
}

void pop(){
    if(top==-1){
        printf("stack unerflow!");
    }
    else{
        item=s[top];
        printf("Deleted item: %d\n",item);
        top=top-1;
    }
}

void display(){
    if(top==-1){
        printf("stack is Empty\n");
    }
    else{
        for(int i=top;i>=0;i--){
            printf("%d\n",s[i]);
        }
    }
}

int main(){
    int ch;
    while(1){
        printf("\nStack Implementation\n");
        printf("1.Push\n2.Pop\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: exit(0); break;
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}