#ifndef _INCLUDED_QUEUE_
#define _INCLUDED_QUEUE_
#include <stdint.h>
#define MAX_QUEUE_LEN 32

struct _queue_ {
    uint32_t size;       // actual size
    uint32_t count;      // occupied elements
    uint32_t head;       // removing end
    uint32_t tail;       // adding new item end
    int32_t qdata[MAX_QUEUE_LEN];   // queue data
};

typedef struct _queue_ Queue;


struct _queue_result {
    int32_t rdata;
    uint32_t status;
};

typedef struct _queue_result QueueResult;


#define QUEUE_OK   1
#define QUEUE_FULL 2
#define QUEUE_EMPTY 4   

Queue queue_new(uint32_t size);
Queue *queue_add(Queue * queue, int32_t data, QueueResult * result);
Queue *queue_remove(Queue * queue, QueueResult * result);
int32_t queue_full(Queue * queue);
uint32_t queue_empty(Queue * queue);
Queue *queue_reverse(Queue *queue, uint32_t k, QueueResult *result);

#endif