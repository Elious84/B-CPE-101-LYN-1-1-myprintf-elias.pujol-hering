/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** nombre_scient.c
*/
int nombre_scientMAJ(double nb, int precise)
{
    double nb_d = nb;
    int count = 0;
    while (nb_d > 10 || nb_d < -10) {
        nb_d = nb_d / 10;
        count++;
    }
    my_aroundcond(nb_d, precise, count);
}

int my_aroundcond(double nb, int precise, int count)
{
    int nb_int1 = nb;
    int nb_int2;
    double nb_double;
    double partie_entiere;

    nb = nb - nb_int1;
    if (precise == 0) {
        precise = 6;
        for (int i = 0; i <= precise - 1; i++) {
            nb = nb * 10;
        }
    } else {
        for (int i = 0; i <= precise - 1; i++) {
            nb = nb * 10;
        }
    }
    nb_double = nb;
    partie_entiere = (nb >= 0.0) ? (int)(nb + 0.5) : (int)(nb - 0.5);
    nb_int2 = partie_entiere;
    if (nb_int2 < 0) {
        nb_int2 = nb_int2 * (-1);
    }
    my_put_nbr(nb_int1);
    my_putchar('.');
    my_put_nbr(nb_int2);
    my_putchar('E');
    my_putchar('+');
    if (count < 10) {
        my_putchar('0');
    }
    my_put_nbr(count);
}
