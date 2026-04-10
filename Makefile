##
## EPITECH PROJECT, 2026
## Makefile
## File description:
## secured
##

CFLAGS  =       -g -ggdb -g3

SRC	=	hash.c 					\
		new_hashtable.c 		\
		delete_hashtable.c		\
		nbrlen.c				\
		my_compute_power_rec.c	\
		ht_dump.c				\
		ht_insert.c				\
		ht_search.c				\
		ht_delete.c				\
		mini_printf.c

OBJ	=	$(SRC:.c=.o)

NAME	=	libhashtable.a

CC	=	cc

COMPILE	=	compile

all:    $(NAME)

$(NAME):        $(OBJ)
	ar rc $(NAME) $(OBJ)

compile:re
	$(CC) -o $(COMPILE) $(OBJ) ./main.c -I./include -L./ -lhashtable $(CFLAGS)

clean:
	rm -f $(OBJ)
	rm -f *~
	rm -rf *.o

fclean:	clean
	rm -f $(NAME)
	rm -f $(COMPILE)
	rm -f a.out

re:	fclean all
