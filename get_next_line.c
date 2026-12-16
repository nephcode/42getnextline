/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line.c                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:13:13 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/16 09:18:28 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

static void	nephfree(t_list **stash, t_list *clean)
{
	t_list	*temp;

	while (*stash)
	{
		temp = (*stash)->next;
		free((*stash)->content);
		free(*stash);
		*stash = temp;
	}
	if (clean && clean->content && clean->content[0])
		*stash = clean;
	else if (clean)
	{
		free(clean->content);
		free(clean);
	}
}

/* ************************************************************************** */
void	nephclear(t_list **stash)
{
	t_list	*last;
	t_list	*clean;
	size_t	index;
	size_t	count;

	if (!stash)
		return ;
	last = *stash;
	while (last->next)
		last = last->next;
	index = 0;
	while (last->content[index] && last->content[index] != DELIMITER)
		index++;
	clean = malloc(sizeof(t_list));
	if (!clean)
		return ;
	clean->content = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!clean->content)
	{
		free(clean);
		return ;
	}
	count = 0;
	while (last->content[index])
		clean->content[count++] = last->content[index++];
	clean->content[count] = '\0';
	nephfree(stash, clean);
}

/* ************************************************************************** */
char		*get_next_line(int fd);
{
	static t_list *stash = NULL;
	char *line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	nephbuffer(fd, &stash);
	if (!stash)
		return (NULL);
	line = nephline(stash);
	nephclear(&stash);
	return (line);
}
/* ************************************************************************** */
/* ************************************************************************** */
