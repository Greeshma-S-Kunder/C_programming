#include <stddef.h>
#include <stdint.h>
#include <assert.h>
#include <stdio.h>
#include "slist.h"

void test_slist_generic(){
    List *list = slist_new();
    assert(slist_length(list)==0);
    slist_add_head(list, 10);
    slist_add_head(list, 20);
    assert(return_data(list, 4)== 20);
    assert(slist_length(list) == 2);
    assert(slist_lookup(list, 20));
    slist_add_tail(list, 30);
    slist_add_tail(list, 40);
    slist_add_head(list, 5);
    slist_display(list);
    slist_reverse(list);
    slist_display(list);
    assert(slist_length(list) == 5);
    slist_delete_head(list);
    assert(slist_length(list) == 4);
    slist_delete_head(list);
    assert(slist_length(list) == 3);







}

int main(){
    test_slist_generic();
    return 0;
}
