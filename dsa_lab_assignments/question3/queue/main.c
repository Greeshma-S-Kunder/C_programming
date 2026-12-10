#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include "queue.h"
#include <stdio.h>
void test_methods(){
    Queue queue_t = queue_new(4);
    QueueResult result;

    queue_add(&queue_t, 3, &result);
    queue_add(&queue_t, 4, &result);
    queue_add(&queue_t, 5, &result);
    assert(result.status == 1);
    queue_reverse(&queue_t, 2);

    printf("Queue after reversing elements where even specify k value:\n");

    while (!queue_empty(&queue_t))
    {
        queue_remove(&queue_t, &result);
        printf("%d ", result.rdata);
    }
}
int main(){
    test_methods();
    return 0;
}