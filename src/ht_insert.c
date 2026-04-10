/*
** EPITECH PROJECT, 2026
** create_del_hashtable.c
** File description:
** secured
*/

#include <string.h>
#include "../include/hashtable.h"

int ht_insert(hashtable_t *ht, char *key, char *value)
{
    int i = 0;
    elem_t *ptr[3] = {NULL};

    if (!ht || !key || !value)
        return 84;
    i = (ht[0].size == 0) ? (0) : (ht->hash(key, ht->size) % ht->size);
    ptr[1] = malloc(sizeof(elem_t));
    if (!ptr[1])
        return 84;
    *ptr[1] = (elem_t){ht->hash(key, ht[0].size), value, NULL};
    for (ptr[0] = &ht[i].tab; ptr[0]->next; ptr[0] = ptr[0]->next)
        if (ptr[0]->next->hash == ht->hash(key, ht->size)){
            ptr[2] = ptr[0]->next;
            ptr[0]->next = ptr[1];
            ptr[1]->next = ptr[0]->next->next;
            free(ptr[2]);
            return 0;
        }
    ptr[0]->next = ptr[1];
    return 0;
}
