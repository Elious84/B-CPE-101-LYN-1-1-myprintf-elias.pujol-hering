/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_put_nbr.c
*/
#include "../../include/my.h"

void my_put_size2(int *nb, int *nb_1)
{
    while ((*nb / *nb_1) >= 10)
        *nb_1 = *nb_1 * 10;
    while (*nb_1 > 0) {
        my_putchar((*nb / *nb_1) % 10 + '0');
        *nb_1 /= 10;
    }
}

void my_put_size(int nb, int *count)
{
    while (nb > 1) {
        nb = nb / 10;
        *count = *count + 1;
    }
}

void my_put_nbr_size(int nb, int precise)
{
    int nb_1;
    int count = 1;

    my_put_size(nb, &count);
    while (precise > count) {
        my_putchar('0');
        count = count + 1;
    }
    nb_1 = 1;
    if (nb == -2147483648)
        my_putstr("-2147483648");
    else {
        if (nb < 0) {
            my_putchar('-');
            nb = nb * (-1);
        }
        my_put_size2(&nb, &nb_1);
    }
}
