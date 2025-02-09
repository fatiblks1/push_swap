NAME = push_swap

NAME_B = checker

RM = rm -f

CC =cc

src = Mandatory/push_swap.c Mandatory/baby_sort.c Mandatory/build_stack.c Mandatory/stack_outils.c Mandatory/parssing.c Mandatory/push.c\
	Mandatory/put_ch_on_top.c Mandatory/reverse_rotate.c Mandatory/rotate.c Mandatory/sort.c Mandatory/swap.c Mandatory/update_stack.c\
	Mandatory/ft_split.c Mandatory/parssing_outils.c Mandatory/outils.c

src_b = Bonus/checker.c Bonus/build_stack_bonus.c Bonus/checker_outils.c Bonus/parssing_outils_bonus.c\
	Bonus/ft_split_bonus.c Bonus/parssing_bonus.c Bonus/reverse_rotate_bonus.c\
	Bonus/rotate_bonus.c Bonus/stack_outil_bonus.c Bonus/swap_bonus.c Bonus/push_bonus.c Bonus/outil_bonus.c


obj = $(src:.c=.o)

obj_b = $(src_b:.c=.o)

flags = -Wall -Wextra -Werror
cc = cc

all: $(NAME)

$(NAME): $(src) $(obj) Mandatory/push_swap.h
	$(cc) $(flags) $(src) -o $(NAME)
	

bonus: $(NAME_B)

$(NAME_B): $(src_b) $(obj_b) Bonus/push_swap_bonus.h
	$(cc) $(flags) $(src_b) -o $(NAME_B)
	

%.o: %.c
	$(cc) $(flags) -c $< -o $@


clean:
	$(RM) $(obj) $(obj_b)
	
fclean: clean
	$(RM) $(NAME) $(NAME_B)
	

re: fclean all
	


