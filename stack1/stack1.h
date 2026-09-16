#ifndef STACK1_H_INCLUDED
#define STACK1_H_INCLUDED
#include <stdint.h>
#include <stdbool.h>
#define MAX_DEPTH 32
#include "stack1.h"

struct _stack_{
    uint32_t size;
    int32_t top;
    float data[MAX_DEPTH];
};
typedef struct _stack_ Stack;

struct __stack_result_ {
   float data;
   uint32_t status;
};
typedef struct __stack_result_ StackResult;

#define RESULT_INVALID 0
#define STACK_OK 1
#define STACK_EMPTY 4
#define STACK_FULL 2

Stack stack_new(uint32_t size);
bool stack_full(const Stack *stk);
uint32_t stack_empty(const Stack *stk);
Stack *stack_push(Stack *stk, float data1, StackResult *result );
Stack *stack_pop(Stack *stk, StackResult *result);
Stack *stack_peek(Stack *stk, StackResult *result);

#endif // STACK1_H_INCLUDED
