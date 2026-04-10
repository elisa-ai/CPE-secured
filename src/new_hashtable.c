/*
** EPITECH PROJECT, 2026
** create_del_hashtable.c
** File description:
** secured
*/

#include "../include/hashtable.h"

hashtable_t *new_hashtable(int(*hash)(char *, int), int len)
{
    hashtable_t *ht = malloc(sizeof(hashtable_t) * len);

    if (hash == NULL || len <= 0){
        free(ht);
        return NULL;
    }
    if (ht == NULL) {
        write(2, "malloc failed for some reason\n", 31);
        return NULL;
    }
    for (int i = 0; i < len; i += 1){
        ht[i].tab = (elem_t){-84, NULL, NULL};
        ht[i].size = len;
        ht[i].hash = hash;
    }
    return ht;
}
