/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** mini_printf.c
*/
#include <stdarg.h>
#include <stdio.h>
#include "../../include/my.h"

void cond2(char const *format, va_list args, int i, int arg2)
{
    double arg1 = va_arg(args, double);

    switch (format[i]) {
        case 'f':
        case 'F':
            my_around(arg1, arg2);
            break;
        case 'E':
            nombre_scient2(arg1, arg2);
            break;
        case 'e':
            nombre_scient(arg1, arg2);
            break;
        case 'g':
            my_put_pourcent_g(arg1, arg2);
            break;
        case 'G':
            my_put_g_maj(arg1, arg2);
            break;
    }
}

void cond3(char const *format, va_list args, int i, int arg2)
{
    double arg3 = va_arg(args, int);

    switch (format[i]) {
        case 'x':
            my_put_hexadecimal(va_arg(args, int));
            break;
        case 'X':
            my_hexadecimal(va_arg(args, int));
            break;
        case 'u':
            my_put_nbr_size(arg3, arg2);
            break;
        case 'o':
            my_octal(va_arg(args, int));
            break;
        case 'p':
            my_put_p(va_arg(args, int *));
            break;
    }
}

void cond(char const *format, va_list args, int i, int arg2)
{
    double arg4 = va_arg(args, int);

    switch (format[i]) {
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
            my_put_nbr_size(arg4, arg2);
            break;
    }
}

int precision(char const *format, va_list args, int i)
{
    int arg2;

    if (format[i] == '.') {
        i++;
        if (format[i] >= '1' && format[i] <= '9') {
            arg2 = format[i] - 48;
            i++;
            cond(format, args, i, arg2);
            cond2(format, args, i, arg2);
            cond3(format, args, i, arg2);
        }
    } else {
        arg2 = 0;
        cond(format, args, i, arg2);
        cond2(format, args, i, arg2);
        cond3(format, args, i, arg2);
    }
    return i;
}

int my_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    va_start(args, format);
    while (format[i] != '\0') {
        if (format[i] != '%') {
            my_putchar(format[i]);
        } else {
            i++;
            i = precision(format, args, i);
        }
        i++;
    }
    va_end(args);
    return count;
}
