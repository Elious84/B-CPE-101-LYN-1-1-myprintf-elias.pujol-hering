/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count5.c
*/
#include "../../include/my.h"
void my_put_count6(int *nb_int1)
{
    if (*nb_int1 == 0)
        my_putchar('0');
    my_put_nbr(*nb_int1);
}
