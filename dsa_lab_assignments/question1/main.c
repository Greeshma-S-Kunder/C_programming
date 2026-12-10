
#include <stdio.h>
#include "dll.h"
#include <assert.h>

int main(void)
{
    DLL *list = dll_create();

    list = dll_add_head(list, 10);
    list = dll_add_head(list, 20);
    list = dll_add_head(list, 30);
    list = dll_delete(list, 20);
    return 0;
}
