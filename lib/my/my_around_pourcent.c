/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_around.c
*/
#include "../../include/my.h"
void my_around_pourcent_cond4(double **nb, int **precise,
    int **zero, int **size)
{
    int size1 = **size;
    int precise2 = **precise - **size;

    for (int i = 0; i <= precise2 - 2; i++) {
        **nb = **nb * 10;
        size1++;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
    **size = **size + size1;
}

void my_around_pourcent_cond3(double **nb, int **precise,
    int **zero, int **size)
{
    int size1 = 1 + **size;
    int precise2 = **precise - **size;

    for (int i = 0; i <= precise2 - 2; i++) {
        **nb = **nb * 10;
        size1++;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
    **size = **size + size1;
}

int final_pourcent(int *nb_int2, int *size, int *zero)
{
    int originalNum = *nb_int2;
    int newNum = *nb_int2;

        my_putchar('.');
        for (int j = 0; j < *zero; j++) {
            my_putchar('0');
        }
        while (newNum % 10 == 0 && newNum != 0) {
            newNum /= 10;
        }
        if (newNum == 0) {
            my_put_nbr(originalNum);
        } else {
            my_put_nbr(newNum);
        }
    *size = *size + 1;
    return (*size);
}

void my_around_pourcent_cond2(int *precise, int *size, int *zero, double *nb)
{
    if (*precise == 0) {
        *precise = 6;
        my_around_pourcent_cond3(&nb, &precise, &zero, &size);
    } else {
        my_around_pourcent_cond4(&nb, &precise, &zero, &size);
    }
}

void my_around_pourcent(double nb, int precise)
{
    int size = 1;
    int nb_int1 = nb;
    int nb_int2;
    int size1;
    int zero = 0;
    double nb_double;
    int puissance = 1;
    double partie_entiere;
    int puissance2 = 1;

    my_put_count5(&precise, &puissance2);
    my_put_count4(&size1, &nb_int1, &puissance, &size);
    nb = nb - nb_int1;
    my_around_pourcent_cond2(&precise, &size, &zero, &nb);
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    my_put_count3(&nb, &nb_int2, &nb_double, &partie_entiere);
    my_put_count6(&nb_int1);
    final_pourcent(&nb_int2, &size, &zero);
}
