#include "stack1.h"
#include <assert.h>

void test_capacity_one_stack(){
    Stack stk_instance = stack_new(1);
    Stack *stk = &stk_instance;
    StackResult result;
    assert(stack_empty(stk));
    assert(!stack_full(stk));
    stack_peek(stk,&result);
    assert(result.status == STACK_EMPTY);
    stack_pop(stk, &result);
    assert(result.status == STACK_EMPTY);
    stack_push(stk, 99,&result);
    assert(result.status == STACK_OK);
    assert(stack_full(stk));


}
int main(void){
    test_capacity_one_stack();
    return 0;
}
