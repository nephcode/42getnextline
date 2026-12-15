/* ************************************************************************** */
/*                                                                            */
/*                                                             /#/  |#/|#|    */
/*   get_next_line_utils.c                                    /#/   |/ |#|    */
/*                                                           /#/      /#/     */
/*   By: nephcohe <nepcohen@learner.42.tech>                /#/      /#/      */
/*                                                         /#/____  |#| /|    */
/*   Created: 2026/12/08 11:15:37 by nephcohe             |#######| |#|/#|    */
/*   Updated: 2026/12/15 13:38:03 by nephcohe                   |#|  NEPH     */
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
void	nephline(void)
{
	//
}

/* ---------------------------------------------------------------------------*/
t_list	*nephbuffer(void)
{
	//
}
/* ---------------------------------------------------------------------------*/
void	nephclear(t_list **stash)
{
	//
}
/* ************************************************************************** */
/* ************************************************************************** */
