#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

typedef struct Node {
    int data;
    int index;
    struct Node* prev;
    struct Node* next;
} Node;

Node* createNode(int data, int index) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = data;
    newNode->index = index;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

Node* buildDoublyLinkedList(int arr[], int n) {
    if (n <= 0) return NULL;

    Node* head = createNode(arr[0], 0);
    Node* tail = head;

    for (int i = 1; i < n; i++) {
        Node* newNode = createNode(arr[i], i);
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    return head;
}

void findMinAdjacentSum(Node* head) {
    if (head == NULL || head->next == NULL) {
        printf("Array needs at least 2 elements.\n");
        return;
    }

    int minSum = INT_MAX;
    int minIndex = -1;
    int firstVal = 0, secondVal = 0;

    Node* curr = head;
    while (curr->next != NULL) {
        int currentSum = curr->data + curr->next->data;
        // Strictly '<' keeps the leftmost pair in case of a tie
        if (currentSum < minSum) {
            minSum = currentSum;
            minIndex = curr->index;
            firstVal = curr->data;
            secondVal = curr->next->data;
        }
        curr = curr->next;
    }

    printf("Minimum Sum: %d\n", minSum);
    printf("Pair Elements: (%d, %d)\n", firstVal, secondVal);
    printf("Starting Index: %d (indices %d and %d)\n", minIndex, minIndex, minIndex + 1);
}

void freeList(Node* head) {
    Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main() {
    int arr[] = {5, 2, 1, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* head = buildDoublyLinkedList(arr, n);
    findMinAdjacentSum(head);
    freeList(head);

    return 0;
}
