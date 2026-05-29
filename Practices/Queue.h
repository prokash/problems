//
//  Queue.h
//  Practices
//
//  Created by Prokash Sinha on 5/28/26.
//

#ifndef Queue_h
#define Queue_h
#include <stdio.h>
#include <stdlib.h>
typedef int item_t;
typedef struct _queue_t{
    item_t *base;
    int front;
    int rear;
    int size;
}queue_t;


void queue_test(void);
queue_t* create_queue ( int size);


int enqueue ( item_t x, queue_t* qu);

item_t dequeue ( queue_t* qu);

item_t front_element(queue_t* qu);

void remove_queue(queue_t * qu);

#endif
