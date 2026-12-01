.PHONY : clean
NAME := pushswap.a
CC := cc
CFLAGS := -Wall -Wextra -Werror
AR := ar
RM := rm -f
ARFLAGS := -rcs
HEADER := push_swap.h
SRC := ft_disorder.c ft_helpers.c ft_lst_utils.c ft_operations.c \
		ft_seq_operations.c ft_simple_sort.c ft_split.c ft_strategy_selecter.c \
		ft_valid_atoi.c ft_adaptive_sort.c ft_complex_sort.c ft_medium_sort.c \
		ft_split.c main.c

OBJ := $(SRC:.c=.o)
all : $(NAME)
%.o : %.c $(HEADER)
	$(CC) -c $(CFLAGS) $< -o $@
$(NAME) : $(OBJ)
	$(AR) $(ARFLAGS) $@ $^
clean :
	$(RM) $(OBJ)
fclean : clean
	$(RM) $(NAME)
re : fclean all