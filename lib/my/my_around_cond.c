/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_around_cond3.c
*/
#include "../../include/my.h"

void my_around_cond3(double **nb, int **precise, int **zero)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

void my_around_cond4(double **nb, int **precise, int **zero)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

void my_around_cond2(int *zero, int *count, int *nb_int2)
{
    my_putchar('.');
    for (int j = 0; j < *zero; j++) {
        my_putchar('0');
    }
    my_put_nbr(*nb_int2);
    my_putchar('E');
    my_putchar('+');
    if (*count < 10) {
        my_putchar('0');
    }
    if (*count < 1)
        my_putchar('0');
    else
        my_put_nbr(*count);
}

void my_around_cond1(double *nb, int *precise, int *zero)
{
    if (*precise == 0) {
        *precise = 6;
        my_around_cond3(&nb, &precise, &zero);
    } else {
        my_around_cond4(&nb, &precise, &zero);
    }
}

void my_around_cond(double nb, int precise, int count)
{
    int nb_int1 = nb;
    int nb_int2;
    int zero = 0;
    double partie_entiere;

    nb = nb - nb_int1;
    my_around_cond1(&nb, &precise, &zero);
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    nb_int2 = partie_entiere;
    if (nb_int2 < 0) {
        nb_int2 = nb_int2 * (-1);
    }
    my_put_nbr(nb_int1);
    my_around_cond2(&zero, &count, &nb_int2);
}
