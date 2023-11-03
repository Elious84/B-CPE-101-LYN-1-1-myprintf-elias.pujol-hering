/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-my_printf-elias.pujol-hering
** File description:
** my_put_count5.c
*/
#include "../../include/my.h"
void my_put_count5(int *precise, int *puissance2)
{
    for (int i = 0; i <= *precise - 2; i++)
        *puissance2 = *puissance2 * 10;
}
