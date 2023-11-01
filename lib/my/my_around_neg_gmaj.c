/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_aroundneg2.c
*/

int my_around_neg2_gmaj(double *nb, int *precise, int *size, int *nb_int1)
{
    while (*nb < 0) {
        *nb = *nb * 10;
    }
    *nb_int1 = *nb;
    *nb = *nb - *nb_int1;
    if (*precise == 0) {
        *precise = 6;
        *size = 6;
        for (int i = 0; i <= *precise - 1; i++) {
            *nb = *nb * 10;
        }
    } else {
        for (int i = 0; i <= *precise - 1; i++) {
            *nb = *nb * 10;
            *size++;
        }
    }
}

int my_around_neg2_g1maj(int *size, int *nb_int1, int *nb_int2, int *count)
{
    my_put_nbr(*nb_int1);
    my_putchar('.');
    my_put_nbr(*nb_int2);
    my_putchar('E');
    my_putchar('-');
    *size = *size + 4;
    if (*count < 10) {
        my_putchar('0');
        *size++;
    }
    if (*count < 1)
        my_putchar('0');
    else
        my_put_nbr(*count);
    *size++;
    return *size;
}

int my_around_neg_gmaj(double nb, int precise, int count, int size)
{
    int nb_int1;
    int nb_int2;
    double nb_double;
    double partie_entiere;

    my_around_neg2_gmaj(&nb, &precise, &size, &nb_int1);
    nb_double = nb;
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    nb_int2 = partie_entiere;
    if (nb_int2 < 0) {
        nb_int2 = nb_int2 * (-1);
    }
    my_around_neg2_g1maj(&size, &nb_int1, &nb_int2, &count);
}
