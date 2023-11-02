/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_put_nbr.c
*/

int my_put_p(int *nb_int)
{
    int nb_int2;
    long unsigned int ptr = (long unsigned int)nb_int;

    write(1, "0x", 2);
    nb_int2 = my_put_hexadecimal(ptr, 16, 0);
    return 0;
}
