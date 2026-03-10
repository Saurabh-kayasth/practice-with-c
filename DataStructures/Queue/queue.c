#include "queue.h"
#include <stdio.h>

void print_queue(const queue_td *q){
    printf("CAPACITY: %d\n", q->capacity);
    printf("FRONT: %d\n", q->front);
    printf("REAR: %d\n", q->rear);
    printf("DATA: [ ");
    for(int i = q->front; i <= q->rear; i++){
        printf("%d ", q->arr[i]);
    }
    printf("]\n");
}

queue_td* create_queue(int capacity){
    queue_td* queue = (queue_td *)malloc(sizeof(queue_td) + sizeof(int) * capacity);
    if(queue == NULL){
        printf("Memory Allocation Failed.\n");
        return NULL;
    }

    queue->rear = -1;
    queue->front = -1;
    queue->capacity = capacity;

    return queue;
}

bool is_full(const queue_td* q) {
    return q->rear == q->capacity -1;
}

bool is_empty(const queue_td *q){
    return q->front == -1;
}

void enqueue(queue_td *q, int value){
    if(is_full(q)) {
        printf("Queue is full.\n");
        return;
    }

    if(is_empty(q)){
        q->front = 0;
    }

    q->rear++;
    q->arr[q->rear] = value;
}

int dequeue(queue_td* q){
    if(is_empty(q)){
        printf("Queue is empty.\n");
        return -1;
    }

    int d_value = q->arr[q->front];

    if(q->front == q->rear){
        q->front = -1;
        q->rear = -1;
    } else {
        q->front++;
    }

    return d_value;
}

void peek(const queue_td *q){
    if(is_empty(q)){
        printf("Queue is empty.\n");
        return;
    }

    printf("The first element in the queue is: %d\n", q->arr[q->front]);
}

int main() {
    queue_td* q = create_queue(10);

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    print_queue(q);

    return 0;
}