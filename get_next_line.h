/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line.h                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nephcohe@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/09 19:44:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/11 06:01:53 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1000
# endif
# define DELIMITER '\n'

# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}					t_list;

/* PROTOTYPES *************************************************************** */
char				*get_next_line(int fd);

/* ************************************************************************** */
#endif

/* ************************************************************************** */
