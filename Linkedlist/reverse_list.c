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

Node* deleteaNode(Node* head, int value) {
    if(head->data == value) {
        return head->next;
    }
    Node* current = head;
    Node* prev;
    while(current->next != NULL) {
        prev= current;
        current = current->next;
        if(current->data == value ) {
            prev->next = current->next;
            return head;
        }
    }
    return head;  
}
Node* deleteapos(Node* head, int pos) {
    /*
    int n;
    if((pos-1)== 0){
        return head->next;
    }
    n=1;
    */
    int count = -1;
    Node* tmp = head;
    while(tmp != NULL){
        count++;
        if(count == pos){
            head = deleteaNode(head,tmp->data);
            return head;
        }
        tmp = tmp->next;
    }
    return head;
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

    /*
    int count = 0;
    while(tmp != NULL) {
        count++;
        tmp = tmp->next;
    }
    printf("Count: %d\n", count);
    */


    //Node* head = reverseList(head);
    
    printf("Input List: ");
    displayList(head);  // Output:
    head = deleteaNode(head, 60);
    // head = deleteaNode(head, 30);
    // head = deleteaNode(head, 10);
    

    // printf("List: ");
    // displayList(head);  // Output: 
     head = deleteapos(head, -50);
    head = deleteapos(head, 50);
    //head = deleteapos(head, 2);
    printf("Output List: ");
    
    displayList(head);  // Output:


    return 0;
}