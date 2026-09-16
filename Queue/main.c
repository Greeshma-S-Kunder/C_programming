#include "queue.h"
#include <stdlib.h>
#include <assert.h>

void test_queue(){
    Queue q1 = queue_new(5);
    QueueResult result;
    Queue *q = &q1;
    queue_add(q, 25, &result);
    assert(result.status == QUEUE_OK);

}

int main(void)
{
    test_queue();
    return 0;
}
