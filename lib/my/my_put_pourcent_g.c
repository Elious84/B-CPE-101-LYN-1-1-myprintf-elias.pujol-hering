/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** nombre_scient.c
*/
#include "../../include/my.h"
void my_put_pourcent_g(double nb, int précison)
{
    if (nb > 1000000) {
        nombre_scient_g(nb, précison);
    } else {
        my_around_pourcent(nb, précison);
    }
}
