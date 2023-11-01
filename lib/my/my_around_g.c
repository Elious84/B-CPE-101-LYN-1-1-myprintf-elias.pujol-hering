/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_around2.c
*/
int my_around_g_cond3(double **nb, int **precise, int **zero)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

int my_around_g_cond4(double **nb, int **precise, int **size, int **zero)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        **size++;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

int my_around_g_cond2(int *size, int *count, int *nb_int2)
{
    int originalNum = *nb_int2;
    int newNum = *nb_int2;

    while (newNum % 10 == 0 && newNum != 0) {
        newNum /= 10;
    }
    if (newNum == 0) {
        my_put_nbr(originalNum);
    } else {
        my_put_nbr(newNum);
    }
    my_put_count(&size, &count);
    return *size;
}

int my_around_g_cond(double *nb, int *precise, int *size, int *zero)
{
    if (*precise == 0) {
        *precise = 6;
        *size = 5;
        my_around_g_cond3(&nb, &precise, &zero);
    } else {
        my_around_g_cond4(&nb, &precise, &size, &zero);
    }
}

int my_around_g(double nb, int precise, int count, int size)
{
    int nb_int1 = nb;
    int nb_int2;
    int zero = 0;
    double nb_double;
    double partie_entiere;

    nb = nb - nb_int1;
    my_around_g_cond(&nb, &precise, &size, &zero);
    nb_double = nb;
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    nb_int2 = partie_entiere;
    if (nb_int2 < 0) {
        nb_int2 = nb_int2 * (-1);
    }
    my_put_nbr(nb_int1);
    my_put_count2(&zero, &precise);
    my_around_g_cond2(&size, &count, &nb_int2);
}
