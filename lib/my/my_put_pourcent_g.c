/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** nombre_scient.c
*/
int my_put_pourcent_g(double nb, int précison)
{
    int size;

    if (nb > 1000000) {
        size = nombre_scient_g(nb, précison);
    } else {
        size = my_around_pourcent(nb, précison);
    }
    return size;
}
