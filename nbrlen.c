/*
** EPITECH PROJECT, 2025
** nbrlen
** File description:
** nbrlen
*/

int nbrlen(long long nb)
{
    int i = 0;

    if (nb == 0)
        return 1;
    while (nb != 0){
        nb = nb / 10;
        i += 1;
    }
    return i;
}
