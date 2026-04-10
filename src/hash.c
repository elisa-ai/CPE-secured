/*
** EPITECH PROJECT, 2026
** main.c
** File description:
** secured
*/

#include "../include/hashtable.h"

int hash(char *key, int len)
{
    long long hash = 0;

    if (key == NULL)
        return 84;
    for (int i = 0; key[i] != '\0'; i += 1)
        hash = hash * my_compute_power_rec(10, nbrlen(key[i])) + key[i];
    hash = hash * hash;
    while (nbrlen(hash) > 10){
        hash %= my_compute_power_rec(10, nbrlen(hash) - 1);
        hash /= 10;
    }
    hash %= my_compute_power_rec(10, nbrlen(hash) - 1);
    return (hash >= 0) ? ((int)hash) : ((int)-hash);
}
