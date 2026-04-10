/*
** EPITECH PROJECT, 2026
** create_del_hashtable.c
** File description:
** secured
*/

#include "../include/hashtable.h"

void delete_hashtable(hashtable_t *ht)
{
    elem_t *pointer = NULL;
    elem_t *element = NULL;

    if (ht == NULL)
        return;
    for (int i = 0; i < ht->size; i += 1){
        element = ht[i].tab.next;
        while (element){
            pointer = element->next;
            free(element);
            element = pointer;
        }
    }
    free(ht);
    return;
}
