/*
** EPITECH PROJECT, 2023
** main.c
** File description:
** the main function of the miniprintf
*/
#include <assert.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void my_puterror(int nb)
{
    int n = nb;
    int d = 1;
    int count = 0;

    if (nb < 0) {
        my_putchar('-');
        n = - nb;
        count++;
    }
    while (d <= n)
        d *= 10;
    d = d / 10;
    while (d) {
        my_putchar((n / d) % 10 + '0');
        d /= 10;
        count++;
    }
}



int condition(const char *format, va_list parametresInfo, int b, int *count)
{
    switch (format[*count])
    {
        case 'c':
            my_putchar(va_arg(parametresInfo, int));
            break;
        case 's':
            my_putstr(va_arg(parametresInfo, char *));
            break;
        case '%':
            my_putchar('%');
            break;
        case 'i':
        case 'd':
            my_put_nbr(b);
            break;
        case 'f':
        case 'F':
            my_around(b);
            break;
        case 'x':
            my_hexadecimalMIN(va_arg(parametresInfo, int));
            break;
        case 'X':
            my_hexadecimal(va_arg(parametresInfo, int));
            break;
        case 'u':
            my_put_nbr(va_arg(parametresInfo, int));
            break;
        case 'o':
            my_octal(va_arg(parametresInfo, int));
            break;
        case 'E':
            nombre_scientMAJ(b);
            break;
        case 'e':
            nombre_scient(b);
            break;
        case 'g':
            pourcent_g(b);
            break;
        case 'G':
            pourcent_G(b);
            break;
    }
}

int plus(const char *format, va_list parametresInfo, int *count)
{
    int i = 0;
    int b = va_arg(parametresInfo, int);
    if (b < 0) {
        condition(format, parametresInfo, b, count);
    } else {
        my_putchar('+');
        condition(format, parametresInfo, b, count);
    }
}

int pressi(const char *format, va_list parametresInfo,int c, int b, int *count)
{
    if ( '0' <= format[*count] && format[*count] <= '9') {
        int c = b * 10;
        b = format[*count];
        c = c + b;
        pressi(format, parametresInfo, c, b, count);
    } else {
        *count = *count + 1;
        pressi(format, parametresInfo, c, b, count);
    }
}

int pressision(const char *format, va_list parametresInfo, int *count)
{
    if ( '1' <= format[*count] && format[*count] >= '9') {
        int b = format[*count];
        int c;
        *count = *count + 1;
        pressi(format, parametresInfo, c, b, count);
    } else {
        int b;
        *count = *count + 1;
        condition(format, parametresInfo, b , count);
    }
}

int moins(const char *format, va_list parametresInfo, int *count)
{
    int b;
    switch (format[*count])
    {
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
        break;
    default:
        my_putchar('-');
        condition(format, parametresInfo, b,count);
        break;
    }
}

int arg2(const char *format, va_list parametresInfo, int *count)
{
    switch (format[*count])
    {
    case '-':
        *count = *count + 1;
        moins( format, parametresInfo, count);
        break;
    case '.':count = count + 1;
        *count = *count + 1;
        pressision( format, parametresInfo, count);
    default:
        int b;
        condition(format, parametresInfo, b, count);
        break;
    }
}

int argument(const char *format, va_list parametresInfo, int *count)
{
    switch (format[*count])
    {
        case '+':
            *count = *count + 1;
            plus(format, parametresInfo, count);
            break;
        case ' ':
            my_putchar(' ');
            *count = *count + 1;
            argument(format, parametresInfo, count);
            break;
        default:
            arg2(format, parametresInfo, count);
            break;
    }
}

int my_printf(const char *format, ...)
{
    int count = 0;
    int writen_size = 0;

    va_list parametresInfo;
    va_start (parametresInfo, format);
    va_start (parametresInfo, format);
    while (format[count] != '\0')
    {
        if (format[count] != '%') {
            my_putchar(format[count]);
        } else {
            count = count + 1;
            argument(format, parametresInfo, &count);
        }
        count ++;
    }
}

int main(void)
{
    int nb = 26;
    my_printf("fuck %d\n", nb2);
}