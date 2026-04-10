/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** secured
*/

#include "../include/hashtable.h"

int del_in_list(elem_t *element, int key)
{
    while (element){
        if (element->hash == key){
            element->hash = -84;
            return 0;
        }
        element = element->next;
    }
    return 84;
}

int ht_delete(hashtable_t *ht, char *key)
{
    int value = 0;
    elem_t *element = NULL;

    if (!ht || !key)
        return 84;
    for (int i = 0; i < ht->size; i += 1){
        element = &ht[i].tab;
        value = del_in_list(element, ht->hash(key, ht->size));
        if (!value)
            return value;
    }
    return 84;
}
