/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_put_nbr.c
*/
#include "../../include/my.h"
int my_put_nbr(int nb)
{
    int n = nb;
    int d = 1;
    int count = 0;

    if (nb < 0) {
        my_putchar('-');
        n = - nb;
        count++;
    }
    while (d <= n)
        d *= 10;
    d = d / 10;
    while (d) {
        my_putchar((n / d) % 10 + '0');
        d /= 10;
        count++;
    }
    return count;
}
