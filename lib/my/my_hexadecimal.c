/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_octal.c
*/
#include <stdlib.h>
#include "../../include/my.h"
int my_hexadecimal(int decimal_Number)
{
    int i = 1, j, temp;
    char *hexa_Number = malloc(sizeof(hexa_Number));
    int size = 0;

    while (decimal_Number != 0) {
        temp = decimal_Number % 16;
        if (temp < 10) {
            temp = temp + 48;
        } else {
            temp = temp + 55;
        }
        hexa_Number[i++] = temp;
        decimal_Number = decimal_Number / 16;
        size++;
    }
    for (j = i - 1; j > 0; j--)
        my_putchar(hexa_Number[j]);
    return (size);
}
