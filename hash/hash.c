#include<assert.h>
#include<stdlib.h>
#include<stddef.h>
#include<stdint.h>
#include "hash.h"
#include<string.h>

HashTable hashtable_new(uint32_t size){
    HashTable H;
    H.tablesize = size;
    H.theList = malloc(sizeof(List*) * H.tablesize);
    for(int i = 0 ; i < H.tablesize; i++){
        H.theList[i] = NULL;
    }
    return H;
}
static uint32_t _hash_(char *key, uint32_t tablesize){
    uint32_t hashValue = 0;
    while(*key != '\0'){
        hashValue += *key++;
    }
    return hashValue % tablesize;
}

uint32_t hash_find(HashTable *htb,char *key){
    List *list = htb -> theList[_hash_(key, htb->tablesize)];
    while(list!=NULL){
        if(!strcmp(list -> element, key)){
            break;
        }
        else{
            list = list -> next;
        }
    }
    return list!=NULL;
}

HashTable *hashTable_insert_element(HashTable *htb, char data){
    uint32_t bucket;
    List *oldAddress ;
    if(!hash_find(htb, data)){
        bucket = _hash_(data, htb -> tablesize);
        oldAddress = htb ->theList[bucket];
        htb -> theList[bucket] = (List *) malloc(sizeof(List));
        strcpy(htb -> theList[bucket] -> element, data);
        htb -> theList[bucket] -> next = oldAddress; 
    }
    return htb;
}

HashTable *hashTable_delete_element(HashTable *htb, char *data){
    uint32_t bucket = 0;
    List *current, *temp;
    bucket = _hash_(data, htb->tablesize);
    if(htb -> theList[bucket] != NULL){
        temp = htb -> theList[bucket];
        htb -> theList[bucket] = htb ->theList[bucket] -> next;
        free(temp);
    }
    else{
        current = htb -> theList[bucket];
        while(current -> next != NULL){
            if(!strcmp(current -> next -> element, data)){
                temp = current -> next;
                current -> next = current -> next -> next;
                free(temp);
                break;
            }
            else{
                current = current -> next;
            }
        }
    }
    return htb;
}

void hashtable_destroy(HashTable *htb){
    int i = 0 ; 
    List *current , *temp;
    for ( i = 0 ; i < htb -> tablesize; i++){
        current = htb -> theList[i];
        while(current != NULL){
            temp = current;
            current = current -> next;
            free(temp);
        }
        free(htb -> theList[i]);
    }
}