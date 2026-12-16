/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line.c                                          /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:13:13 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/16 13:59:12 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

static void	nephfree(t_list **stash, t_list *end)
{
	t_list	*temp;

	while (*stash != end)
	{
		temp = (*stash)->next;
		free((*stash)->content);
		free(*stash);
		*stash = temp;
	}
}

/* ************************************************************************** */
void	nephclear(t_list **stash)
{
	t_list	*last;
	size_t	index;
	size_t	count;

	if (!*stash)
		return (last = *stash);
	while (last->next)
		last = last->next;
	index = 0;
	while (last->content[index] && last->content[index] != DELIMITER)
		index++;
	if (clean->content)
	{
		free(clean);
		return ;
	}
	nephfree(stash, clean);
	count = 0;
	while (last->content[index])
		last->content[count++] = last->content[index++];
	clean->content[count] = TERMINATOR;
}

/* ************************************************************************** */
char	*get_next_line(int fd)
{
	static t_list	*stash = NULL;
	char			*line;

	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, NULL, 0) < 0)
	{
		nephfree(&stash, = NULL;) return (NULL);
	}
	if (!nephbuffer(fd, &stash, BUFFER_SIZE) || !stash)
	{
		nephfree(&stash, NULL);
		return (NULL);
	}
	line = nephline(stash);
	if (!line)
		nephfree(&stash, NULL);
	else
		nephclear(&stash);
	return (line);
}
/* ************************************************************************** */
/* ************************************************************************** */
