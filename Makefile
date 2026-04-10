##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## secured
##

CFLAGS  =       -g -ggdb -g3

SRC	=	src/hash.c 					\
		src/new_hashtable.c 		\
		src/delete_hashtable.c		\
		src/nbrlen.c				\
		src/my_compute_power_rec.c	\
		src/ht_dump.c				\
		src/ht_insert.c				\
		src/ht_search.c				\
		src/ht_delete.c				\
		src/mini_printf.c

OBJ	=	$(SRC:.c=.o)

NAME	=	libhashtable.a

CC	=	cc

COMPILE	=	compile

all:    $(NAME)

$(NAME):        $(OBJ)
	ar rc $(NAME) $(OBJ)

compile:re
	$(CC) -o $(COMPILE) $(OBJ) ./main.c -I../include -L./ -lhashtable $(CFLAGS)

clean:
	rm -f $(OBJ)
	rm -f *~
	rm -rf *.o

fclean:	clean
	rm -f $(NAME)
	rm -f $(COMPILE)
	rm -f a.out

re:	fclean all
