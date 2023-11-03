/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** nombre_scient_g.c
*/
#include "../../include/my.h"
void nombre_scient_gmaj(double nb, int precise)
{
    double nb_d = nb;
    int count = 0;
    int size = 0;

    if (nb_d < 1) {
        while (nb_d < 1 ) {
            nb_d = nb_d * 10;
            count++;
    }
        my_around_neg_gmaj(nb_d, precise, count, size);
    } else {
        while (nb_d > 10 || nb_d < -10) {
            nb_d = nb_d / 10;
            count++;
        }
        my_around_gmaj(nb_d, precise, count, size);
    }
}
