#include <assert.h>
#include <stddef.h>
#include "queue.h"

Queue queue_new(uint32_t size)
{   
    size = (size > 0  && size < MAX_QUEUE_LEN)?size:MAX_QUEUE_LEN;
    Queue queue = {size, 0, 0, 0, {0}};

    return queue;
}


Queue *queue_add(Queue *queue, int32_t data, QueueResult *result)
{
    assert(queue != NULL && queue->count <= queue->size);

    if (queue->count < queue->size)
    {
        queue->qdata[queue->tail] = data;

        queue->tail = (queue->tail + 1) % queue->size;

        ++queue->count;
        result -> rdata = data;

        result->status = QUEUE_OK;
    }
    else
    {
        result -> rdata = data;
        result->status = QUEUE_FULL;
    }
    assert(result -> status == QUEUE_OK || queue -> count == queue -> size);

    return queue;
}

Queue * queue_remove(Queue *queue, QueueResult *result){
    assert( queue != NULL && queue->count <= queue->size);
    if(queue -> count > 0){
        result -> rdata = queue -> qdata[queue -> head];
        queue -> head = (queue -> head + 1) % (queue -> size);
        --queue -> count;
        result -> status = QUEUE_OK;
    }
    else {
        result -> status = QUEUE_EMPTY;
    }
    assert(queue -> count < queue -> size);
    assert(result -> status == QUEUE_OK || queue -> count == 0);
    return queue;
}

Queue *queue_reverse(Queue *queue, uint32_t k, QueueResult *result)
{
    assert(queue != NULL);

    if (k == 0 || k > queue->count)
        return queue;

    int32_t temp[k];
    uint32_t i;
    uint32_t count = queue->count;

    for (i = 0; i < k; i++)
    {
        queue_remove(queue, &result);
        temp[i] = result->rdata;
    }

    for (i = k; i > 0; i--)
    {
        queue_add(queue, temp[i - 1], &result);
    }

    for (i = 0; i < count - k; i++)
    {
        queue_remove(queue, &result);
        queue_add(queue, result->rdata, &result);
    }

    return queue;
}

int32_t queue_full(Queue *queue){
    assert( queue != NULL && queue->count <= queue->size);
    return (queue -> size == queue -> count);
}
uint32_t queue_empty(Queue *queue){
    return (queue -> count == 0 && queue -> head == queue -> tail);
}
