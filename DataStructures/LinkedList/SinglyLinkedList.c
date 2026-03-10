#include <stdio.h>
#include <stdlib.h>

#define DASH_COUNT 80

typedef struct Node {
  int data;
  struct Node *next;
} node_t;

void printDashes() {
    for (int i = 0; i < DASH_COUNT; i++) {
        printf("-");
    }
    printf("\n");
}

void print_list(node_t *head) {
  node_t *temp = head;
  while (temp != NULL) {
    printf("| %-30d | %-20p | %-20p |\n", temp->data, temp, temp->next);
    temp = temp->next;
  }
}

node_t *createNode(int data) {
  node_t *newNode = (node_t *)malloc(sizeof(node_t));
  newNode->data = data;
  newNode->next = NULL;
  return newNode;
}

void insertNodeAtEnd(node_t **head, int data) {
  node_t *newNode = createNode(data);

  if (*head == NULL) {
    *head = newNode;
    return;
  }

  node_t *temp_node = *head;

  while (temp_node->next != NULL) {
    temp_node = temp_node->next;
  }

  temp_node->next = newNode;
}

void insertNodeAtTheBeginning(node_t** head, int data) {
    node_t* newNode = createNode(data);
    newNode->next = *head;
    *head = newNode;
}

void delete_node(node_t** head, int data) {
    if(*head == NULL){
        printf("Invalid operation. List is empty.\n");
        return;
    }

    node_t* nodeToDelete = *head;
    node_t* prev = NULL;

    if(nodeToDelete->data == data) {
        *head = nodeToDelete->next;
        free(nodeToDelete);
        return;
    }

    while(nodeToDelete != NULL && nodeToDelete->data != data){
        prev = nodeToDelete;
        nodeToDelete = nodeToDelete->next;
    }

    if(nodeToDelete == NULL) {
        printf("Data to be deleted doesn't exist.\n");
        free(nodeToDelete);
        return;
    }

    printDashes();
    printf("| Delete %-23d | %-20p | %-20p |\n", nodeToDelete->data, nodeToDelete, nodeToDelete->next);
    prev->next = nodeToDelete->next;
    free(nodeToDelete);
}

int main() {
  node_t *head = NULL;

  printf("| %-30s | %-20s | %-20s |\n", "DATA", "ADDRESS", "NEXT ADDRESS");
  printDashes();

  insertNodeAtEnd(&head, 20);
  insertNodeAtEnd(&head, 30);
  insertNodeAtEnd(&head, 40);
  insertNodeAtEnd(&head, 50);
  insertNodeAtTheBeginning(&head, 10);
  print_list(head);
  delete_node(&head, 30);
  printDashes();
  print_list(head);
  printDashes();

  return 0;
}
