/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line.h                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nephcohe@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/09 19:44:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/09 20:41:14 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#ifndef GET_NEXT_LINE
# define GET_NEXT_LINE

# define BUFFER 1000
# define DELIMITER '\n'

# include <unistd.h>
# include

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
