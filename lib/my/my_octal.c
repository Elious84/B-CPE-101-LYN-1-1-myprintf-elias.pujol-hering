/*
** EPITECH PROJECT, 2023
** Owner avatar B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** my_octal.c
*/
#include <stdlib.h>
#include "../../include/my.h"
int my_octal(int decimalnum)
{
    int octalnum = 0;
    int size = 0;
    char *octalNumber = malloc(sizeof(octalNumber));
    int i = 1, j;
    int quotient = 0;

    quotient = decimalnum;
    while (quotient != 0) {
        octalNumber[i++] = quotient % 8;
        quotient = quotient / 8;
        size++;
    }
    for (j = i - 1; j > 0; j--) {
        octalnum = octalnum * 10 + octalNumber[j];
    }
    my_put_nbr(octalnum);
    return (size);
}
