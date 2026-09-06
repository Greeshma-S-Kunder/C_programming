#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include "queue.h"
void test_methods(){
    Queue queue_t = queue_new(4);
    QueueResult result;

    queue_add(&queue_t, 3, &result);
    assert(result.status == 2);
}
int main(){
    test_methods();
    return 0;
}