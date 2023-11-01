/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_around.c
*/

int my_aroundcond4(double **nb, int **precise, int **zero, int **size)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        **size++;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

int my_aroundcond3(double **nb, int **precise, int **zero)
{
    for (int i = 0; i <= **precise - 1; i++) {
        **nb = **nb * 10;
        if (**nb < 1) {
            **zero = **zero + 1;
        }
    }
}

int final(int *nb_int2, int *size, int *nb_int1, int *zero)
{
    if (*nb_int2 < 0) {
        *nb_int2 = *nb_int2 * (-1);
    }
    if (*nb_int1 == 0) {
        my_putchar('0');
    }
    my_put_nbr(*nb_int1);
    my_putchar('.');
    for (int j = 0; j < *zero; j++) {
        my_putchar('0');
    }
    my_put_nbr(*nb_int2);
    *size = *size + 1;
    my_putchar('\n');
    return (*size);
}

int my_aroundcond2(int *precise, int *size, int *zero, double *nb)
{
    if (*precise == 0) {
        *precise = 6;
        *size = 6;
        my_aroundcond3(&nb, &precise, &zero);
    } else {
        my_aroundcond4(&nb, &precise, &zero, &size);
    }
}

int my_around(double nb, int precise)
{
    int size = 1;
    int nb_int1 = nb;
    int nb_int2;
    int size1;
    int zero = 0;
    double nb_double;
    int puissance = 10;
    double partie_entiere;

    size1 = nb_int1;
    while (size1 > puissance) {
        puissance = puissance * 10;
        size++;
    }
    nb = nb - nb_int1;
    my_aroundcond2(&precise, &size, &zero, &nb);
    nb_double = nb;
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    nb_int2 = partie_entiere;
    final(&nb_int2, &size, &nb_int1, &zero);
}
