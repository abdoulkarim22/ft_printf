NAME = libftprintf.a 

SRC = ft_printf.c \
	  ft_print_char.c \
      ft_print_hex_upper.c \
	  ft_print_hex_lower.c \
	  ft_print_nbr.c \
	  ft_print_ptr.c \
	  ft_print_str.c \
      ft_print_unsigned.c

OBJS = $(SRC:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror


all: $(NAME)


$(NAME): $(OBJS)
		ar rcs $(NAME) $(OBJS)


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(OBJS)


fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
