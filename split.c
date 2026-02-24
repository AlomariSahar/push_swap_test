/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sal-omar <sal-omar@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:00:00 by sal-omar          #+#    #+#             */
/*   Updated: 2026/02/24 13:05:00 by sal-omar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sep(char c)
{
	return (c == ' ' || c == '\t' || c == '\n');
}

static int	count_words(char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && is_sep(str[i]))
			i++;
		if (str[i])
		{
			count++;
			while (str[i] && !is_sep(str[i]))
				i++;
		}
	}
	return (count);
}

static char	*get_word(char *str, int *ptr)
{
	char	*word;
	int		len;
	int		i;

	len = 0;
	while (str[*ptr + len] && !is_sep(str[*ptr + len]))
		len++;
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
		word[i++] = str[(*ptr)++];
	word[i] = '\0';
	return (word);
}

static void	free_split_error(char **result, int words)
{
	int	i;

	i = 0;
	while (i < words)
		free(result[i++]);
	free(result);
}

char	**ft_split(char *str)
{
	char	**result;
	int		i;
	int		idx;

	i = 0;
	idx = 0;
	result = malloc(sizeof(char *) * (count_words(str) + 1));
	if (!result)
		return (NULL);
	while (str[i])
	{
		while (str[i] && is_sep(str[i]))
			i++;
		if (str[i])
		{
			result[idx] = get_word(str, &i);
			if (!result[idx++])
			{
				free_split_error(result, idx - 1);
				return (NULL);
			}
		}
	}
	result[idx] = NULL;
	return (result);
}
