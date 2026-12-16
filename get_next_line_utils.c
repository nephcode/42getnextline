/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line_utils.c                                    /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:15:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/16 14:01:31 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/* ************************************************************************** */
size_t	nephlimit(t_list *temp, int *found)
{
	size_t	length;
	size_t	index;

	length = 0;
	if (found)
		*found = 0;
	while (temp)
	{
		index = 0;
		while (temp->content[index])
		{
			length++;
			if (temp->content[index] == DELIMITER)
			{
				if (found)
					*found = 1;
				return (length);
			}
			index++;
		}
		temp = temp->next;
	}
	return (length);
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
	size_t	length;
	size_t	index;
	size_t	count;

	length = nephlimit(stash, NULL);
	if (length == 0)
		return (NULL);
	line = malloc(length + 1));
	if (!line)
		return (NULL);
	count = 0;
	while (stash && count < length)
	{
		index = 0;
		while (stash->content[index] && count < length)
			line[count++] = stash->content[index++];
		stash = stash->next;
	}
	line[count] = TERMINATOR;
	return (line);
}

/* ---------------------------------------------------------------------------*/
void	nephbuffer(int file, t_list **stash, size_t size)
{
	char	*buffer;
	int		reader;
	int		found;
	t_list	*new;

	nephlimit(*stash, &found) while (!found)
	{
		buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
		if (!buffer)
			return (0);
		reader = (int)read(file, buffer, BUFFER_SIZE);
		if (reader <= 0)
		{
			free(buffer);
			return (0);
		}
		buffer[reader] = TERMINATOR;
		new = nephstash(stash, buffer);
		if (!new)
			return (0);
		nephlimit(new, &found);
	}
	return (1);
}

/* ---------------------------------------------------------------------------*/

/* ************************************************************************** */
/* ************************************************************************** */
