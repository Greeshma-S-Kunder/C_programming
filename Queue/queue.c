#include<stdbool.h>
#include<stdlib.h>
#include<assert.h>
#include "queue.h"

Queue queue_new(uint32_t size){
    size = (size > 0 && size < MAX_QUEUE_LEN) ? size : MAX_QUEUE_LEN;
    Queue q = {size, 0, 0, 0, {0}};
    return q;
}

Queue *queue_add(Queue *q, int32_t data, QueueResult *result){
    assert(q != NULL &&q -> count <= q -> size);
    if(q -> count < q -> size){
        q -> queue_data[q -> tail] = data;
        q -> tail = (q -> tail + 1) % q -> size;
        ++q -> count;
        result -> data = data;
        result -> status = QUEUE_OK;
    }
    else{
        result -> data = data;
        result -> status = QUEUE_FULL;
    }
    assert(result -> status == QUEUE_OK || q -> count == q -> size);
    return q;
}

Queue *queue_remove(Queue *q, QueueResult *result){
    assert(q != NULL && q -> count <= q -> size);
    if(q -> count > 0){
        result -> data = q -> queue_data[q -> head];
        q -> head = (q -> head + 1) % (q -> size);
        --q -> count;
        result -> status = QUEUE_OK;
    }
    else{
        result -> data = q -> queue_data[q -> head];
        result -> status = QUEUE_EMPTY;
    }
    assert(q -> count < q -> size);
    assert(result -> status == QUEUE_OK || q -> count == q -> size);
    return q;
}

bool queue_full(Queue *q){
    assert(q != NULL && q -> count <= q -> size);
    return (q -> count == q -> size);
}

bool queue_empty(Queue *q){
    assert(q != NULL && q -> count <= q -> size);
    return (q -> count == 0 && q -> head == q -> tail);
}


