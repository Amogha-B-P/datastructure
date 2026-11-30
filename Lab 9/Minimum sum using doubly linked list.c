#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}
void append(struct Node** head, int data) {
    struct Node* newNode = createNode(data);

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}
void display(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("Doubly Linked List: NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void minisum(struct Node **head){
    struct Node *temp=*head;
    int sum=0;
    int minsum=0;
    while(temp->next!=NULL){
        temp=temp->next;
        sum=(temp->data)+(temp->prev->data);
        if(minsum==0 || minsum>sum){
            minsum=sum;
        }
    }
    temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
        if(minsum==temp->prev->data+temp->data){
            temp->prev->data=minsum;
            temp->prev->next=temp->next;
        }
    }
}
int main() {
    struct Node* head = NULL;

    append(&head, 2);
    append(&head, 8);
    append(&head, 2);
    append(&head, 5);
    display(head);
    minisum(&head);
    display(head);
}
