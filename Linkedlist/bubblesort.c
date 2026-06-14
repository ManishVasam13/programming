#include "linked_list.h"

Node* bubblesort(Node* head){
    Node* tmp = head;
    int count = 0;
    while(tmp != NULL) {
        count++;
        tmp = tmp->next;
    }
    printf("Count: %d\n", count);

    tmp = head;
    for(int i=0 ; i<count-1 ; i++){
        for(int j=0 ; j<count-i-1 ; j++){
            if(tmp->data > tmp->next->data){
                int temp = tmp->next->data;
                tmp->next->data = tmp->data;
                tmp->data = temp;
            }
            tmp = tmp->next;
        }
        tmp = head;
    }
    return head;
}
int main() {
    Node* head = NULL;
    // Add elements
    head = addNodeAtBeginning(head, 1);
    head = addNodeAtBeginning(head, 8);
    head = addNodeAtBeginning(head, 2);
    head = addNodeAtBeginning(head, 7);
    head = addNodeAtBeginning(head, 5);
    head = addNodeAtBeginning(head, 9);
    
    printf("Input List: ");
    displayList(head);  // Output:

    bubblesort(head);
    printf("Output List: ");
    displayList(head);  // Output:


    return 0;
}