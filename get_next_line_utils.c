/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line_utils.c                                    /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:15:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/15 16:01:20 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/* ************************************************************************** */
size_t	nephlen(t_list *temp)
{
	size_t	lenght;
	size_t	index;

	lenght = 0;
	while (temp)
	{
		index = 0;
		while (temp->content[index])
		{
			if (temp->content[index] == DELIMITER)
				return (lenght + 1);
			lenght++;
			index++;
		}
		temp = temp->next;
	}
	return (lenght);
}

/* ---------------------------------------------------------------------------*/
t_list	*nephstash(t_list **stash, char *buffer)
{
	t_list	*new;
	t_list	*last;

	new = malloc(sizeof(t_list));
	if (!new)
	{
		free(buffer);
		return (NULL);
	}
	new->content = buffer;
	new->next = NULL;
	if (!*stash)
		*stash = new;
	else
	{
		last = *stash;
		while (last->next)
			last = last->next;
		last->next = new;
	}
	return (new);
}

/* ---------------------------------------------------------------------------*/
char	*nephline(t_list *stash)
{
	char	*line;
	size_t	lenght;
	size_t	index;
	size_t	count;

	lenght = nephlen(stash);
	if (lenght == 0)
		return (NULL);
	line = malloc(sizeof(char) * (lenght + 1));
	if (!line)
		return (NULL);
	count = 0;
	while (stash && count < lenght)
	{
		index = 0;
		while (stash->content[index] && count < lenght)
			line[count++] = stash->content[index++];
		stash = stash->next;
	}
	line[count] = '\0';
	return (line);
}

/* ---------------------------------------------------------------------------*/
int	nephplus(t_list *stash)
{
	int	index;

	while (stash)
	{
		while (stash->content[index])
		{
			index = 0;
			if (stash->content[index] == DELIMITER)
				return (1);
			index++;
		}
		stash = stash->next;
	}
	return (0);
}

/* ---------------------------------------------------------------------------*/
void	nephbuffer(int file, t_list **stash)
{
	char	*buffer;
	int		reader;

	while (!nephlen(*stash) || ((*stash) && nephplus(*stash) != DELIMITER))
	{
		buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
		if (!buffer)
			return ;
		reader = (int)read(file, buffer, BUFFER_SIZE);
		if (reader <= 0)
		{
			free(buffer);
			return ;
		}
		buffer[reader] = DELIMITER;
		if (!nephstash(stash, buffer))
			return ;
	}
}
/* ---------------------------------------------------------------------------*/

/* ************************************************************************** */
/* ************************************************************************** */
