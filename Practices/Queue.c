//
//  Queue.c
//  Practices
//
//  Created by Prokash Sinha on 5/28/26.
//

#include <assert.h>
#include "Queue.h"

int test;

// for testing the include struct _queue_t QQ;



/* declare / expose functions to be invoked */
queue_t* create_queue ( int size)
{
    queue_t* qu;
    qu = (queue_t *) malloc (sizeof(queue_t));
    assert(qu);
    
    qu->base = (item_t *) malloc (sizeof(item_t) * size);
    assert (qu->base);
    qu->size = size;
    qu->front = 0;
    qu->rear = 0;
    
    return (qu);
}

int enqueue ( item_t x, queue_t* qu)
{
    assert(qu);
    if (qu->front != ( (qu->rear + 1) % qu->size)) {
        qu->base[qu->rear] = x;
        qu->rear = ( qu->rear +1 ) % qu->size;
        return 0;
    }else {
        return -1;
    }
}

item_t dequeue ( queue_t* qu)
{
    int tmp;
    tmp = qu->front;
    qu->front = ((qu->front + 1) % qu->size);
    return qu->base[tmp];
    
}

item_t front_element(queue_t* qu)
{
    assert(qu);
    return ( qu->base[qu->front]);
}

void remove_queue(queue_t * qu)
{
    assert(qu);
    free (qu->base);
    free (qu);
}


//try size = 0, 1, 2, 3 etc
void queue_test(void)
{
    int N = 5;
    for ( int i = 1; i <= N; i++) {
        
        queue_t * ptrqu = create_queue(i);
        assert(ptrqu);
        
        int result = enqueue(111,ptrqu);
        printf("enque result = %d\ when Queue lenght is = %d\n", result, i);
        remove_queue(ptrqu);
    }
}
