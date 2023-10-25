/*
** EPITECH PROJECT, 2023
** PoolTek1
** File description:
** condition1.c
*/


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