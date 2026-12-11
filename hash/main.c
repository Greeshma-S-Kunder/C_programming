
#include <stdio.h>
#include "hash.h"

int main(void)
{
    HashTable ht = hashtable_new(10);

    // Insert elements
    hashTable_insert_element(&ht, "apple");
    hashTable_insert_element(&ht, "banana");
    hashTable_insert_element(&ht, "orange");

    // Search for elements
    printf("Searching elements:\n");

    if (hash_find(&ht, "apple"))
        printf("apple found\n");
    else
        printf("apple not found\n");

    if (hash_find(&ht, "grape"))
        printf("grape found\n");
    else
        printf("grape not found\n");

    // Delete an element
    hashTable_delete_element(&ht, "banana");

    printf("\nAfter deleting banana:\n");

    if (hash_find(&ht, "banana"))
        printf("banana found\n");
    else
        printf("banana not found\n");

    // Destroy the hash table
    hashtable_destroy(&ht);

    return 0;
}
