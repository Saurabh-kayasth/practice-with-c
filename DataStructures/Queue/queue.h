#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Queue {
    int capacity;
    int front;
    int rear;
    int arr[];
} queue_td;

queue_td* create_queue(int capacity);
void enqueue(queue_td* q, int value);
int dequeue(queue_td* q);
void peek(const queue_td* q);
bool is_full(const queue_td* q);
bool is_empty(const queue_td* q);
void print_queue(const queue_td* q);

#endif