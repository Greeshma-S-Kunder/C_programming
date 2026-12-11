#include "heap.h"

static void _swap_(int32_t *data1, int32_t *data2)
{
    int32_t temp = *data1;
    *data1 = *data2;
    *data2 = temp;
}

static void _heapify_(int32_t data[], uint32_t len,
                      uint32_t parent)
{
    uint32_t child = 2 * parent;

    while (child <= len)
    {
        if (child + 1 <= len &&
            data[child + 1] > data[child])
        {
            child++;
        }

        if (data[parent] >= data[child])
            break;

        _swap_(&data[parent], &data[child]);

        parent = child;
        child = 2 * parent;
    }
}

Heap heap_new(int32_t data[], int len)
{
    assert(len >= 0 && len < MAX_HEAP_SIZE);

    Heap heap;
    heap.size = (uint32_t)len;

    if (len > 0){
        assert(data != NULL);

        // Input array uses 1-based indexing.
        memcpy(heap.data, data,
               ((size_t)len + 1) * sizeof(int32_t));

        for (int i = len / 2; i >= 1; i--)
        {
            _heapify_(heap.data, heap.size, (uint32_t)i);
        }
    }

    return heap;
}

int32_t heap_size(Heap *heap)
{
    assert(heap != NULL);
    return (int32_t)heap->size;
}

int32_t heap_get_max(Heap *heap)
{
    assert(heap != NULL && heap->size > 0);

    return heap->data[1];
}

int32_t heap_extract_max(Heap *heap)
{
    assert(heap != NULL && heap->size > 0);

    int32_t max = heap->data[1];

    heap->data[1] = heap->data[heap->size];
    heap->size--;

    if (heap->size > 0)
    {
        _heapify_(heap->data, heap->size, 1);
    }

    return max;
}

//heap_insert() maintains the max heap when we add an element
Heap *heap_insert(Heap *heap, int32_t key)
{
    assert(heap != NULL);
    assert(heap->size < MAX_HEAP_SIZE - 1);

    uint32_t i = ++heap->size;
    
/*here we could use heapify but we cannot cause heapify willl check or move the parent downwards, whereas here we want the conflict between the upper node that is parent and the child node..so if we follow this approach we can move the mode upwards and swap it with the parent*/
    while (i > 1 && heap->data[i / 2] < key)
    {
        heap->data[i] = heap->data[i / 2];
        i = i / 2;
    }

    heap->data[i] = key;

    return heap;
}

Heap *heap_sort(Heap *heap)
{
    assert(heap != NULL);

    uint32_t len = heap->size;

    for (len = heap->size ; len > 1; len--)
    {
        _swap_(&heap->data[1], &heap->data[len]);
        _heapify_(heap->data, len - 1, 1);
    }

    return heap;
}

void heap_delete(Heap *heap)
{
    assert(heap != NULL);

    heap->size = 0;
    memset(heap->data, 0, sizeof(heap->data));
}
