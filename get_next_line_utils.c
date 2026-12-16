/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line_utils.c                                    /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:15:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/16 09:51:03 by nephcohe                   |#|  NEPH     */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/* ************************************************************************** */
size_t	nephlimit(t_list *temp, int *found)
{
	size_t	lenght;
	size_t	index;

	lenght = 0;
	if (found)
		*found = 0;
	while (temp)
	{
		index = 0;
		while (temp->content[index])
		{
			lenght++;
			if (temp->content[index] == DELIMITER)
			{
				if (found)
					*found = 1;
				return (lenght);
			}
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

	lenght = nephlimit(stash, VAR);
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
/*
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
*/
/* ---------------------------------------------------------------------------*/
void	nephbuffer(int file, t_list **stash)
{
	char	*buffer;
	int		reader;

	while (!nephlimit(*stash, VAR) || nephlimit(*stash, VAR) != DELIMITER))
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
