#include<assert.h>
#include<stddef.h>
#include <stdbool.h>
#include "stack1.h"

Stack stack_new(uint32_t size){
    size = (size > 0 && size < MAX_DEPTH)? size : MAX_DEPTH;
    Stack s = {size, -1, {0}};
    return s;
}

bool stack_full(const Stack *stk){
    assert(stk != NULL);
    return (stk -> top+1 == stk -> size);
}

uint32_t stack_empty(const Stack *stk){
    assert(stk != NULL);
    return stk -> top==-1;
}

Stack *stack_push(Stack *stk, float data1, StackResult *result ){
    assert(stk != NULL);
    if(stk -> top+1 < stk -> size){
        stk -> data[++stk -> top] = data1;
        result -> data = data1;
        result -> status = STACK_OK;
    }
    else{
        result -> data = data1;
        result -> status = STACK_FULL;
    }
    return stk;
}

Stack *stack_pop(Stack *stk, StackResult *result){
    assert(stk != NULL);
    if(stk -> top>-1){
        result -> data = stk -> data[stk -> top];
        result -> status = STACK_OK;
        --stk -> top;
    }
    else{
        result -> status = STACK_EMPTY;
    }
    return stk;
}

Stack *stack_peek(Stack *stk, StackResult *result){
    assert(stk != NULL);
    if(stk -> top>-1){
        result -> data = stk -> data[stk -> top];
        result -> status = STACK_OK;
    }
    else{
        result -> status = STACK_EMPTY;
    }
    return stk;
}
