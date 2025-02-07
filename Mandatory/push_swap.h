/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 15:00:31 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:04:24 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	int				moves;
	int				on_middle;

	struct s_stack	*next;
	struct s_stack	*target;

}					t_stack;

// parssing
void				parse_arguments(int argc, char **argv);

// build_stack
t_stack				*build_stack(char **s, int c);

// update_stack
void				update_stack(t_stack **a, t_stack **b);
void				free_stack(t_stack *stack);

void				put_them_on_top(t_stack **a, t_stack **b);

// utils
long				ft_atoi(const char *str);
int					stack_size(t_stack *stack);
void				display_error(void);
t_stack				*get_last_node(t_stack *a);
t_stack				*get_biggest(t_stack *s);
int					check_sorted(t_stack *s);
t_stack				*get_smallest(t_stack *s);
t_stack				*get_cheapest(t_stack *s);

// funct
void				swap_a(t_stack **s);
void				swap_b(t_stack **s);
void				swap_a_b(t_stack **a, t_stack **b);
void				push_a(t_stack **a, t_stack **b);
void				push_b(t_stack **a, t_stack **b);
void				rotate_a(t_stack **s);
void				rotate_b(t_stack **s);
void				rotate_a_b(t_stack **a, t_stack **b);
void				reverse_rotate_a(t_stack **s);
void				reverse_rotate_b(t_stack **s);
void				reverse_rotate_a_b(t_stack **a, t_stack **b);

// sort
void				babysort(t_stack **s);
void				sort(t_stack **a, t_stack **b);

void				free_split(char **split);
char				**ft_split(char *s, char c);

int					check_duplicates(char **argv);
int					mltpt_sp(const char *str);
char				*ft_strdup(char *s);
char				*ft_substr(char *s, int start, int len);
void				free_double_str(char **str);
int					ft_strlen(const char *str);
#endif
