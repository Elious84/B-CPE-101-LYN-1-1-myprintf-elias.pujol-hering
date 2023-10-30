/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** nombre_scient.c
*/
int pourcent_G(double nb, int précison)
{
    if (précison <= 4) {
        nombre_scientMAJ(nb, précison);
    } else {
        my_around(nb, précison);
    }
}
