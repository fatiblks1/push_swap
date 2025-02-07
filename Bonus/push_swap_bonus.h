/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fbelkass <fbelkass@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/05 16:04:57 by fbelkass          #+#    #+#             */
/*   Updated: 2025/02/07 20:48:03 by fbelkass         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

# define BUFFER_SIZE 4

typedef struct s_stack
{
	int				value;
	int				index;
	int				moves;
	struct s_stack	*target;
	struct s_stack	*next;
}					t_stack;

t_stack				*build_stack(char **s, int c);
void				parse_arguments(int argc, char **arg);
void				free_split(char **split);
char				**ft_split(char *s, char c);

void				free_stack(t_stack *stack);
int					mltpt_sp(const char *str);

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

int					check_duplicates(char **argv);
long				ft_atoi(const char *str);
int					stack_size(t_stack *stack);
void				display_error(void);
t_stack				*get_last_node(t_stack *a);
t_stack				*get_biggest(t_stack *s);
int					check_sorted(t_stack *s);
t_stack				*get_smallest(t_stack *s);
t_stack				*get_cheapest(t_stack *s);

int					ft_strlen(const char *str);
char				*ft_strdup(char *s);
char				*ft_substr(char *s, int start, int len);
int					is_operation(char *op);
void				applic_op(t_stack **a, t_stack **b, char *op);
void				read_operations(t_stack **a, t_stack **b);
int					ft_strlen(const char *str);
#endif
