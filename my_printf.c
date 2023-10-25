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

void my_putchar(char c)
{
    write(1, &c, 1);
}

int my_put_nbr(int nb)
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
    return count;
}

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

int my_putstr(char const *str)
{
    int i = 0;

    while (str[i] !=  '\0') {
        my_putchar(str[i]);
        i++;
    }
    return (0);
}

int condition(const char *format, va_list parametresInfo, int count)
{
    switch (format[count])
    {
        case '+':
            my_putstr("+");
            count = count + 1;
            condition(format, parametresInfo, count );
            break;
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
            my_put_nbr(va_arg(parametresInfo, int));
            break;
        case 'd':
            my_put_nbr(va_arg(parametresInfo, int));
            break;
        default:
            break;
    }
}

int atribute(const char *format, int count)
{
    switch (format[count])
    {
    case '+':
        my_putchar('+');
        condition(format, parametresInfo, count );
        break;
    case '-':
        my_putchar('-');
        break;
    case ' ':
        my_putchar(' ');
        break;
    default:
        break;
    }
}

int mini_printf(const char *format, ...)
{
    int count = 0;
    int writen_size = 0; 

    va_list parametresInfo;
    va_start (parametresInfo, format);
    while (format[count] != '\0')
    {
        if (format[count] != '%') {
            my_putchar(format[count]);
        } else {
            count = count + 1;
            int i;
            atribute(format, parametresInfo, count );
        }
        count ++;
    }
}

int main(void)
{
    int mdjlk = 450;
    mini_printf("test %+d \n", mdjlk);
}
