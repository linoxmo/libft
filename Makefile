NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = ft_isalpha.c ft_memchr.c ft_min.c ft_strchr.c\
ft_strncmp.c ft_toupper.c ft_tolower.c ft_atoi.c \
ft_isascii.c ft_isalnum.c ft_putstr.c ft_putchar.c\
ft_strdup.c ft_strndup.c ft_bzero.c ft_isdigit.c\
ft_memcpy.c ft_putnbr.c ft_strlcat.c ft_strnstr.c\
ft_calloc.c ft_isprint.c ft_memmove.c ft_putnstr.c\
ft_strlcpy.c ft_strrchr.c ft_strlen.c ft_strjoin.c\
ft_memccpy.c ft_memset.c ft_memcmp.c ft_substr.c\
ft_strtrim.c ft_is_in_charset.c ft_split.c ft_freetab.c\
ft_itoa.c ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c\
ft_lstnew.c ft_lstadd_front.c ft_lstsize.c ft_lstlast.c\
ft_lstadd_back.c ft_lstdelon.c ft_lstclear.c ft_lstiter.c\
ft_lstmap.c

OBJ =	$(SRC:.c=.o)

all :	$(NAME)

$(NAME) : $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

fclean : clean
	rm -rf $(NAME)
clean:
	rm -f $(OBJ)

re: fclean all
