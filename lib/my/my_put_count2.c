/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count2.c
*/
#include "../../include/my.h"
void my_put_count2(int *zero, int *precise)
{
    if (*zero < *precise) {
        my_putchar('.');
        for (int j = 0; j < *zero; j++) {
            my_putchar('0');
        }
    }
}
