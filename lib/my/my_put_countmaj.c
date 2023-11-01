/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count.c
*/

int my_put_countmaj(int **size, int **count)
{
    my_putchar('E');
    my_putchar('+');
    **size = **size + 4;
    if (**count < 10) {
        my_putchar('0');
        **size++;
    }
    if (**count < 1)
        my_putchar('0');
    else
        my_put_nbr(**count);
    **size++;
}
