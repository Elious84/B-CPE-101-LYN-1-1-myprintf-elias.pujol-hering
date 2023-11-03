##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##

SRC	= lib/my/my_printf.c \
	lib/my/my_printf.c \
	lib/my/my_around_cond.c \
	lib/my/my_around_g.c \
	lib/my/my_around_gmaj.c \
	lib/my/my_around_neg_g.c \
	lib/my/my_around_neg_gmaj.c \
	lib/my/my_around_pourcent.c \
	lib/my/my_aroundneg2.c \
	lib/my/my_hexadecimal.c \
	lib/my/my_octal.c \
	lib/my/my_around.c \
	lib/my/my_around2.c \
	lib/my/my_aroundneg.c \
	lib/my/my_put_nbr_size.c \
	lib/my/my_put_p.c \
	lib/my/my_put_count.c \
	lib/my/my_put_count2.c \
	lib/my/my_put_count3.c \
	lib/my/my_put_count4.c \
	lib/my/my_put_count5.c \
	lib/my/my_put_count6.c \
	lib/my/my_put_countmaj.c \
	lib/my/my_put_g_maj.c \
	lib/my/my_put_hexadecimal.c \
	lib/my/my_put_nbr.c \
	lib/my/my_put_pourcent_g.c \
	lib/my/my_putchar.c \
	lib/my/my_putstr.c \
	lib/my/my_strlen.c \
	lib/my/nombre_scient_g.c \
	lib/my/nombre_scient_gmaj.c \
	lib/my/nombre_scient.c \
	lib/my/nombre_scient2.c


INC_DIR = ./include
CFLAGS = -Wall -I${INC_DIR}
OBJ = ${SRC:.c=.o}
NAME = libmy.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f ${OBJ}
fclean: clean
	rm -f ${NAME}
re: fclean all
