#include <stdio.h>
#include <stdlib.h>

void display(int *stack, int top)
{
    for(int i = top; i >= 0; i--)
    {
        if(stack[i] == 65)
        {
            printf("%d\n", stack[i]);
            return;
        }
    }
}
int main()
{
    int n = 6;

    int *stack = malloc(n * sizeof(int));

    if(stack == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }
    stack[0] = 20;
    stack[1] = 45;
    stack[2] = 65;
    stack[3] = 75;
    stack[4] = 33;
    stack[5] = 50;

    int top = n - 1;

    display(stack, top);

    free(stack);

    return 0;
}