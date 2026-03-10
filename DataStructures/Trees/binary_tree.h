#ifndef BINARY_TREE_H
#define BINARY_TREE_H

#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} node_td;

node_td* create_node(int value);
node_td* insert_node(node_td* root, int value);
void delete_node(node_td* root, int value);
void print_tree(const node_td* root);

#endif