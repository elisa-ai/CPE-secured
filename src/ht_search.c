/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** secured
*/

#include "../include/hashtable.h"

char *look_in_list(elem_t *element, int key)
{
    while (element){
        if (element->hash == key)
            return element->value;
        element = element->next;
    }
    return NULL;
}

char *ht_search(hashtable_t *ht, char *key)
{
    char *value = NULL;
    elem_t *element = NULL;

    if (!ht || !key)
        return NULL;
    for (int i = 0; i < ht->size; i += 1){
        element = &ht[i].tab;
        value = look_in_list(element, ht->hash(key, ht->size));
        if (value)
            return value;
    }
    return NULL;
}
