#include <stdio.h>
#include "heap.h"

int main(void)
{
    // Index 0 is unused.
    int32_t data[] = {0, 20, 15, 10, 8, 12, 5};

    Heap heap = heap_new(data, 6);

    printf("Heap size: %d\n", heap_size(&heap));
    printf("Maximum element: %d\n", heap_get_max(&heap));

    heap_insert(&heap, 25);
    printf("After inserting 25: %d\n", heap_get_max(&heap));

    printf("Extracted maximum: %d\n", heap_extract_max(&heap));
    printf("New maximum: %d\n", heap_get_max(&heap));

    heap_sort(&heap);

    printf("Sorted elements: ");
    for (uint32_t i = 1; i <= heap.size; i++)
    {
        printf("%d ", heap.data[i]);
    }
    printf("\n");

    heap_delete(&heap);
    printf("Heap size after deletion: %d\n", heap_size(&heap));

    return 0;
}