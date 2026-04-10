/*
** EPITECH PROJECT, 2026
** create_del_hashtable.c
** File description:
** secured
*/

#include "../include/hashtable.h"

void display_element(elem_t *element)
{
    int i = 0;
    elem_t *ptr = element;

    while (ptr->next){
        ptr = ptr->next;
        i += 1;
    }
    while (i > 0){
        ptr = element;
        for (int j = 0; j < i; j += 1)
            ptr = ptr->next;
        if (ptr->hash != -84)
            mini_printf("> %d - %s\n", ptr->hash, ptr->value);
        i = i - 1;
    }
}

void ht_dump(hashtable_t *ht)
{
    int len = 0;

    if (!ht)
        return;
    len = ht->size - 1;
    for (int i = 0; i < ht->size; i += 1){
        mini_printf("[%d]:\n", i);
        display_element(&ht[len].tab);
        len -= 1;
    }
}
