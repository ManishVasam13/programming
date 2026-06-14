#include "linked_list.h"

Node* reverseList(Node* head) {
    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    while (current != NULL) {
        next = current->next;  // Store next node
        current->next = prev;  // Reverse current node's pointer
        prev = current;        // Move prev to current node
        current = next;        // Move to next node
    }
    head = prev;
    return head;  // New head of the reversed list
}

Node* deleteNode(Node* head, int value) {
    if(head != NULL && head->data == value) {
        head = head->next;
        return head;
    }
    else{
        if(head->data != value && head->next != NULL) {
            head = head->next;
            deleteNode(head,value);
        }
        else {
            head->next = NULL;
        }
    }
}

int main() {
    Node* head = NULL;
    // Add elements
    head = addNodeAtBeginning(head, 10);
    head = addNodeAtBeginning(head, 20);
    head = addNodeAtBeginning(head, 30);
    head = addNodeAtBeginning(head, 40);
    head = addNodeAtBeginning(head, 50);
    
    Node* tmp = head;

    /*int count = 0;
    while(tmp != NULL) {
        count++;
        tmp = tmp->next;
    }
    printf("Count: %d\n", count);*/


    Node* head = reverseList(head);
    
    printf("List: ");
    displayList(head);  // Output: 20 -> 10 -> 5 -> NULL
    Node *head = deleteNode(head, 30);

    printf("List: ");
    displayList(head);  // Output: 20 -> 10 -> 5 -> NULL
    
    /*
    // Delete element
    head = deleteNode(head, 10);
    printf("After deleting 10: ");
    displayList(head);  // Output: 20 -> 5 -> NULL
    */
    return 0;
}