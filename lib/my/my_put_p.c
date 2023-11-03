/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_put_nbr.c
*/
#include "../../include/my.h"

int my_put_p(int *nb_int)
{
    long unsigned int ptr = (long unsigned int)nb_int;

    my_putchar('0');
    my_putchar('x');
    my_put_hexadecimal(ptr);
    return 0;
}
