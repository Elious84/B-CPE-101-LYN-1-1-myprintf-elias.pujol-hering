/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count4.c
*/
#include "../../include/my.h"
void my_put_count4(int *size1, int *nb_int1, int *puissance, int *size)
{
    *size1 = *nb_int1;
    while (*size1 > *puissance) {
        *puissance = *puissance * 10;
    }
}
