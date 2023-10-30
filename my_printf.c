/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** mini_printf.c
*/
#include <stdarg.h>
#include "include/my.h"
#include <stdio.h>

void largeur(char const *format, va_list args, int i, int *count)
{
    int arg2;
    if (format[i] == '.') {
        i++;
        if (format[i] >= '1' && format[i] <= '9') {
            arg2 = format[i] - 48;
            i++;
            cond(format, args, i, &count, arg2);
        }
    } else {
        arg2 = 0;
        cond(format, args, i, &count, arg2);
    }
}

void cond(char const *format, va_list args, int i, int *count, int arg2)
{
    double arg1 = va_arg(args, double);
    switch (format[i])
    {
        case 'c':
            my_putchar(va_arg(args, int));
            i++;
            break;
        case 's':
            my_putstr(va_arg(args, char *));
            break;
        case '%':
            my_putchar('%');
            break;
        case 'i':
        case 'd':
            my_put_nbr(va_arg(args, int));
            break;
        case 'f':
        case 'F':
            my_around(arg1, arg2);
            break;
        case 'x':
            my_hexadecimalMIN(va_arg(args, int));
            break;
        case 'X':
            my_hexadecimal(va_arg(args, int));
            break;
        case 'u':
            my_put_nbr(va_arg(args, int));
            break;
        case 'o':
            my_octal(va_arg(args, int));
            break;
        case 'E':
            nombre_scientMAJ(arg1, arg2);
            break;
        case 'e':
            nombre_scient(arg1, arg2);
            break;
        case 'g':
            pourcent_g(arg1, arg2);
            break;
        case 'G':
            pourcent_G(arg1, arg2);
            break;
    }
}

int my_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;
    int arg2;

    va_start(args, format);
    while (format[i] != '\0') {
        if (format[i] != '%') {
            my_putchar(format[i]);
        } else {
            i++;
            largeur(format, args, i, &count);
        }
        i++;
    }
    va_end(args);
    return count;
}

int main(void)
{
    my_printf("salut %.3E\n", 26.4567);
}
