/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line.h                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nephcohe@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/09 19:44:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/16 11:43:11 by nephcohe                   |#|  NEPH     */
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
	char			*content;
	struct s_list	*next;
}					t_list;

/* PROTOTYPES *************************************************************** */
char				*get_next_line(int fd);

size_t				nephlimit(char *ln);
type				nephline(void);
type				nephstash(void);
type				nephbuffer(void);
type				nephclear(void);
/* ************************************************************************** */
#endif

/* ************************************************************************** */
