#include "binary_tree.h"
#include "../../Utils/console_helper.h"
#include <stdlib.h>

void print_tree(const node_td* root){
    if(root == NULL) {
        return;
    }

    print_tree(root->left);

    printf("| %-20d | %-30p | %-30p |\n", root->data, root->left, root->right); 

    print_tree(root->right);
}

node_td* create_node(int value){
    node_td* node = (node_td*)malloc(sizeof(node_td));

    if(node == NULL){
        printf("Memory allocation failed.\n");
        return NULL;
    }

    node->data = value;
    node->left = NULL;
    node->right = NULL;

    return node;
}

int nodes_count(node_td* root) {
    if(root == NULL) {
        return 0;
    }

    return 1 + nodes_count(root->left) + nodes_count(root->right);
}

node_td* insert_node(node_td *root, int value){
    node_td* newNode = create_node(value);
    if(root == NULL){
        return newNode;
    }

    node_td** queue = (node_td**)malloc(sizeof(node_td*) * nodes_count(root));
    int front = 0, rear = 0;

    queue[rear++] = root;

    while(front < rear){
        node_td* temp = queue[front++];

        if(temp->left == NULL){
            temp->left = newNode;
            break;
        } else {
            queue[rear++] = temp->left;
        }

        if(temp->right == NULL){
            temp->right = newNode;
            break;
        } else {
            queue[rear++] = temp->right;
        }
    }

    return root;
}

int main() {
    print_dashes(90);
    printf("| %-20s | %-30s | %-30s |\n", "DATA", "LEFT ADDRESS", "RIGHT ADDRESS");
    print_dashes(90);

    node_td* root = create_node(10);
    root = insert_node(root, 20);
    root = insert_node(root, 30);
    print_tree(root);
    print_dashes(90);

    return 0;
}