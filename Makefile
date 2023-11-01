##
## EPITECH PROJECT, 2023
## PRINTF
## File description:
## Makefile
##

INCLUDE_DIR	=	include
SRC_DIR		=	src
TARGET		=	my_printf
LIB_DIR		=	lib/my
CC			= 	gcc
C_VERSION	= 	-std=c99
CFLAGS 		= 	-I${INCLUDE_DIR}
OBJS		=	${SRCS:.c=.o}

HSRC		=	include/my_printf.h	\
				include/my.h

SRCS 		= 	src/my_printf.c

all: ${TARGET}

${TARGET}: ${OBJS}
	${CC} ${CFLAGS} ${C_VERSION} -o ${TARGET} ${OBJS} -L${LIB_DIR} -lmy

re: fclean all

exec: re
	clear
	./${TARGET}

clean:
	rm -rf ${OBJS}

fclean: clean
	rm -rf ${TARGET}

.PHONY: all clean fclean re
