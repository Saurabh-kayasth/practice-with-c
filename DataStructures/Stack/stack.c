#include "stack.h" 
#include <stdbool.h>
#include <stdio.h>

void print_stack(const stack_td* stack){
    printf("COUNT: %d\n", stack->count);
    printf("CAPACITY: %D\n", stack->capacity);
    printf("DATA: [");
    for(int i = 0; i < stack->count; i++){
        printf(" %d", stack->arr[i]);
    }
    printf(" ]\n");
}

void free_stack(stack_td *stack){
    free(stack);
}

bool is_full(const stack_td *stack){
    if(stack->count == stack->capacity) return true;
    return false;
}

bool is_empty(const stack_td *stack){
    return stack->count == 0;
}

void push(stack_td *stack, int value){
    if(is_full(stack)) {
        printf("Stack overflow.\n");
        return;
    }

    stack->arr[stack->count++] = value;
}

int pop(stack_td *stack){
    if(is_empty(stack)) {
        printf("Stack is empty.\n");
        return -1;
    }

    return stack->arr[--stack->count];
}

void peek(const stack_td* stack){
    if(is_empty(stack)){
        printf("Stack is empty.\n");
        return;
    }

    printf("Element at the top: %d\n", stack->arr[stack->count-1]);
}

stack_td* create_stack(int capacity){
    stack_td* stack = (stack_td *)malloc(sizeof(stack_td) + sizeof(int)*capacity);

    if(stack == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }

    stack->count = 0;
    stack->capacity = capacity;
    
    return stack;
}

int main() {
    stack_td* stack = create_stack(10);

    push(stack, 10);
    push(stack, 20);
    push(stack, 30);
    pop(stack);
    peek(stack);
    print_stack(stack);

    free_stack(stack);

    return 0;
}