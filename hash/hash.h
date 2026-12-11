#ifndef _INCLUDED_HASH_
#define _INCLUDED_HASH_
#include<stdint.h>
struct _list_node_{
    char element[30];
    List *next;
};
typedef struct _list_node_ List;
struct _hash_table_{
    List **theList;
    uint32_t tablesize;
};
typedef struct _hash_table_ HashTable;

HashTable hashtable_new(uint32_t size);
uint32_t hash_find(HashTable *htb,char *key);
HashTable *hashTable_insert_element(HashTable *htb, char data);
HashTable *hashTable_delete_element(HashTable *htb, char *data);
void hashtable_destroy(HashTable *htb);


#endif