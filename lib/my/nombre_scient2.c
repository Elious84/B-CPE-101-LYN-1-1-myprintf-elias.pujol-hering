/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** nombre_scient.c
*/
#include "../../include/my.h"
void nombre_scient2(double nb, int precise)
{
    double nb_d = nb;
    int count = 0;

    if (nb_d < 1) {
        while (nb_d < 1 ) {
            nb_d = nb_d * 10;
            count++;
    }
        my_aroundneg(nb_d, precise, count);
    } else {
        while (nb_d > 10 || nb_d < -10) {
            nb_d = nb_d / 10;
            count++;
        }
        my_around_cond(nb_d, precise, count);
    }
}
