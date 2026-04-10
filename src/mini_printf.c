/*
** EPITECH PROJECT, 2025
** mini_printf
** File description:
** mini_printf
*/

#include "../include/hashtable.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        write(1, &str[i], 1);
        i += 1;
    }
    return 0;
}

int my_put_nbr(int nb)
{
    char n = 48 + nb % 10;;

    if (nb < 0) {
        write(1, "-", 1);
        my_put_nbr(-nb);
        return 0;
    }
    if (nb / 10 < 10) {
        if (nb / 10 != 0) {
            n = 48 + nb / 10;
            write(1, &n, 1);
        }
        n = 48 + nb % 10;
        write(1, &n, 1);
        return 0;
    } else {
        my_put_nbr(nb / 10);
        write(1, &n, 1);
    }
    return 0;
}

int print_arguments(const char *format, int i, va_list list)
{
    if (format[i + 1] == 100 || format[i + 1] == 105) {
        my_put_nbr(va_arg(list, int));
        return i;
    }
    if (format[i + 1] == 115) {
        my_putstr(va_arg(list, char*));
        return i;
    }
    if (format[i + 1] == 99) {
        my_putchar(va_arg(list, int));
        return i;
    }
    if (format[i + 1] == 37) {
        my_putchar('%');
        return i;
    }
    return 84;
}

int mini_printf(const char *format, ...)
{
    va_list list;
    int i = 0;

    va_start(list, format);
    while (format[i] != '\0') {
        if (format[i] == 37) {
            print_arguments(format, i, list);
            i += 2;
            continue;
        }
        write(1, &format[i], 1);
        i += 1;
    }
    va_end(list);
    return 0;
}
