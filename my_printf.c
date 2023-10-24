/*
** EPITECH PROJECT, 2023
** B-CPE-101-LYN-1-1-miniprintf-elias.pujol-hering
** File description:
** mini_printf.c
*/
#include <stdarg.h>


void my_putchar(char c)
{
    write(1, &c, 1);
}

int	my_putstr(char const *str)
{
    int a;

    for (a = 0; str[a] != '\0' ; a++) {
        write(1, &str[a], 1);
    }
    return (a);
}

void cond(char const *format, va_list args, int i, int *count)
{
    if (format[i + 1] == 'd' || format[i + 1] == 'i') {
        *count += (my_put_nbr(va_arg(args, int)));
        i++;
    }
    if (format[i + 1] == 'c') {
        my_putchar(va_arg(args, int));
        *count++;
        i++;
    }
    if (format[i + 1] == 's') {
        *count += (my_putstr(va_arg(args, char *)));
        i++;
    }
    if (format[i + 1] == '%') {
        my_putchar('%');
        *count++;
        i++;
    }
}

int mini_printf(const char *format, ...)
{
    int i = 0;
    int count = 0;
    va_list args;

    va_start(args, format);
    while (format[i] != '\0') {
        if (format[i] != '%') {
            my_putchar(format[i]);
            count++;
        } else {
            cond(format, args, i, &count);
            i++;
        }
        i++;
    }
    va_end(args);
    return count;
}