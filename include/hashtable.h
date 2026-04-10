/*
** EPITECH PROJECT, 2025
** G-CPE-110 : Secured
** File description:
** hashtable.h
*/

#ifndef HASHTABLE_H
    #define HASHTABLE_H
    #include <stddef.h>
    #include <stdlib.h>
    #include <stdio.h>
    #include <unistd.h>
    #include <stdarg.h>

typedef struct elem_s {
    int hash;
    char *value;
    struct elem_s *next;
} elem_t;

typedef struct hashtable_s {
    int size;
    int(*hash)(char *, int);
    elem_t tab;
} hashtable_t;

int my_compute_power_rec(int nb, int p);
int nbrlen(long long nb);
void my_putchar(char c);
int my_putstr(char const *str);
int my_put_nbr(int nb);
int print_arguments(const char *format, int i, va_list list);
int mini_printf(const char *format, ...);
int del_in_list(elem_t *element, int key);
char *look_in_list(elem_t *element, int key);

int hash(char *key, int len);
hashtable_t *new_hashtable(int (*hash)(char *, int), int len);
void delete_hashtable(hashtable_t *ht);
int ht_insert(hashtable_t *ht, char *key, char *value);
int ht_delete(hashtable_t *ht, char *key);
char *ht_search(hashtable_t *ht, char *key);
void ht_dump(hashtable_t *ht);

#endif /* HASHTABLE_H */
