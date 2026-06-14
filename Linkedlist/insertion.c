#include "linked_list.h"

Node* insertionsort(Node* head){
    Node* i;
    Node* j;
    for(j=head->next ; j!=NULL ; j=j->next){
        i=head;
        printf("comparing %d and %d\n",i->data,j->data);
        while(i->data < j->data){
            printf("Moving i, %d\n",i->data);
            i = i->next;
            if(i==j){
                break;
            }
        }

        if(i == j){
            printf("Equal case continue");
            continue;            
        }
        int target = j->data;
        printf("reaching here");
        int temp;
        while(i != j){
            temp = target;
            target = i->data;
            i->data = temp;
            i = i->next;
        }
        temp = target;
        target = i->data;
        i->data = temp;
        i = i->next;
    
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
    head = addNodeAtBeginning(head, 6);
    
    printf("Input List: ");
    displayList(head);  // Output:

    insertionsort(head);
    printf("Output List: ");
    displayList(head);  // Output:


    return 0;
}