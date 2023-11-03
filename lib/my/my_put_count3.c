/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count3.c
*/
#include "../../include/my.h"
void my_put_count3(double *nb, int *nb_int2, double *nb_double,
    double *partie_entiere)
{
    *nb_double = *nb;
    *nb_int2 = *partie_entiere;
    if (*nb_int2 < 0) {
        *nb_int2 = *nb_int2 * (-1);
    }
}
