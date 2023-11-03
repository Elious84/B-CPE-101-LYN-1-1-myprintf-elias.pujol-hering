/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday07-marin.lagie
** File description:
** my.h
*/
#ifndef MY_H_
    #define MY_H_


int my_compute_power_rec(int nb, int power);
int my_compute_square_root(int nb);
int my_find_prime_sup(int nb);
int my_getnbr(char const *str);
int my_is_prime(int nb);
void my_around_cond(double nb, int precise, int count);
void my_put_pourcent_g(double nb, int précison);
void my_aroundneg2(double nb, int precise, int count, int size);
void my_around2(double nb, int precise, int count, int size);
void my_aroundneg(double nb, int precise, int count);
void my_put_g_maj(double nb, int précison);
int my_put_p(int *nb_int);
int my_isneg(int nb);
void my_put_count3(double *nb, int *nb_int2, double *nb_double,
    double *partie_entiere);
void my_around(double nb, int precise);
void my_put_nbr(int nb);
void my_put_nbr_size(int nb, int precise);
void my_put_countmaj(int **size, int **count);
int my_hexadecimal(int decimal_Number);
int my_put_hexadecimal(int decimal_Number);
void my_around_gmaj(double nb, int precise, int count, int size);
void my_putchar(char c);
void nombre_scient2(double nb, int precise);
void nombre_scient_gmaj(double nb, int precise);
void my_around_neg_gmaj(double nb, int precise, int count, int size);
void my_put_count(int **size, int **count);
void my_put_count2(int *zero, int *precise);
void my_put_count4(int *size1, int *nb_int1, int *puissance, int *size);
int my_octal(int decimalnum);
void my_put_count5(int *precise, int *puissance2);
void my_around_g(double nb, int precise, int count, int size);
void my_around_neg_g(double nb, int precise, int count, int size);
void my_around_pourcent(double nb, int precise);
int my_printf(const char *format, ...);
void nombre_scient_g(double nb, int precise);
int my_putstr(char const *str);
char *my_revstr(char *dest, char const *src);
void my_put_count6(int *nb_int1);
int my_showmem(void);
int my_showstr(void);
void my_sort_int_array(int *array, int size);
int my_str_isalpha(void);
void nombre_scient(double nb, int precise);
int my_str_islower(char const *str);
int my_str_isnum(void);
int my_str_isprintable(void);
int my_str_isupper(void);
char *my_strcapitalize(char *str);
char *my_strcat(char *dest, char const *src);
int my_strcmp(char const *s1, char const *s2);
char *my_strcpy(char *dest, char const *src);
int my_strlen(char const *str);
char *my_strlowcase(char *str);
char *my_strncat(char *dest, char const *src, int nb);
int my_strncmp(char const *s1, char const *s2, int n);
char *my_strncpy(char *dest, char const *src, int n);
char *my_strstr(char *str, char const *to_find);
char *my_strupcase(char *str);
void my_swap(int *a, int *b);
int my_sqrt(int start, int nb);
int search(int i, int nb);
int my_show_word_array(char *const *tab);
char **my_str_to_word_array(const char *str);
char *my_strdup(char const *src);
void my_put_float(float value);
char my_strlen_alpha(char *str);
void comp_lang(int pointen, int pointfr, int pointgm, int pointsp);

#endif /* !MY_H_ */
