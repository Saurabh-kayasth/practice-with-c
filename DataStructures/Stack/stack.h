#ifndef STACK_H
#define STACK_H

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h> 

typedef struct Stack {
    int count;
    int capacity;
    int arr[];
} stack_td;

stack_td* create_stack(int capacity);
void push(stack_td* stack, int value);
int pop(stack_td* stack);
void peek(const stack_td*);
bool is_empty(const stack_td* stack);
bool is_full(const stack_td* stack); 
void free_stack(stack_td* stack);

#endif