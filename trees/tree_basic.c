#include <stdio.h>
#include <stdlib.h>

// Node structure
typedef struct Node{
    int data;
    struct Node* left;
    struct Node* right;
}Node ;

Node* insert(Node* root,int value){
    if(root == NULL){
        Node *tmp;
        tmp = (Node*)malloc(sizeof(Node));
        tmp->data = value;
        tmp->left = NULL;
        tmp->right = NULL;
        return tmp;
    }
    else{
        // printf("Reaching here with values %d and %d\n",root->data , value);
        if(value < root->data ){
            // printf("%d is added as left subtree\n",value);
            root->left = insert(root->left,value);

        }
        else{
            // printf("%d is added as right subtree\n",value);
            root->right = insert(root->right,value);
        }
    }
    return root;
}


Node* delete(Node* root,int value){
    Node* tmp;
    if(root->data > value){
        root->left = delete(root->left,value);
    }
    else if(root->data < value){
        root->right = delete(root->right,value);
    }
    else{
        if(root->left == NULL && root->right == NULL){
            //  Case1 : No child 
            return NULL;
        }
        else if(root->left == NULL || root->right == NULL){
            //Case2 : Single child only
            if(root->left == NULL){
                //case2a : Single right child
                return root->right;
            }
            else{
                //case2b : Single left child.
                printf("This is single child case. %d and %d \n ",root->data,root->left->data);
                return root->left;
            }
        }
        else{
            printf("This is a both child case %d \n",root->data);
            //case3: both child, 
            // Replace root value with greatest value in leftsubtree, and delete the node. 
            Node* big = root->left;
            if(big->left == NULL && big->right == NULL){
                root->data = big->data;
                root = delete(big,big->data);
                return root;
            }
            while(big->right != NULL){
                big = big->right;
            }
            printf("Big value %d \n",big->data);
            // Big --> will contain the highest left child element.
            root->data = big->data;
            root->left = delete(root->left,big->data);
            return root;
            }
            
        }
    return root;
}

void inorder(Node* root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void preorder(Node* root){
    if(root==NULL){
        return;
    }
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);

}
void postorder(Node* root){
    if(root==NULL){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}


void main(){
    Node* root = NULL;
    root = insert(root,20);
    root = insert(root,10);
    root = insert(root,30);
    root = insert(root,15);
    root = insert(root,40);
    root = insert(root,25);
    root = insert(root,29);
    root = insert(root,5);
    root = insert(root,7);
    root = insert(root,9);
    root = insert(root,8);

    printf("Before deleting\n");
    inorder(root);
    printf("\n");
    preorder(root);
    printf("\n");
    postorder(root);
    printf("\n");
    

    root = delete(root,10);
    printf("After deleting\nInorder : ");
    inorder(root);
    printf("\nPreorder:");
    preorder(root);
    printf("\nPostorder:");
    postorder(root);
    printf("\n");
    
}