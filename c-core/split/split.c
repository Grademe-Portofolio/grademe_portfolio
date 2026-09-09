#include <stdlib.h>

int	is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_strlen_sep(char *str, char *charset)
{
	int	i;

	i = 0;
	while (str[i] != '\0' && !is_separator(str[i], charset))
		i++;
	return (i);
}

int	count_words(char *str, char *charset)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && is_separator(str[i], charset))
			i++;
		if (str[i] != '\0')
		{
			count++;
			while (str[i] != '\0' && !is_separator(str[i], charset))
				i++;
		}
	}
	return (count);
}

char	*add_word(char *str, int len)
{
	int		i;
	char	*word;

	i = 0;
	word = (char *)malloc(sizeof(char) * (len + 1));
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = str[i];
		i++;
	}
	word[i] = '\0';
	return (word);
}

char	**split(char *str, char *charset)
{
	char	**strings;
	int		i;
	int		j;
	int		word_len;

	i = 0;
	j = 0;
	strings = (char **)malloc(sizeof(char *) * (count_words(str, charset) + 1));
	if (!strings)
		return (NULL);
	while (str[i] != '\0')
	{
		while (str[i] != '\0' && is_separator(str[i], charset))
			i++;
		word_len = ft_strlen_sep(&str[i], charset);
		if (word_len > 0)
		{
			strings[j] = add_word(&str[i], word_len);
			j++;
		}
		i += word_len;
	}
	strings[j] = NULL;
	return (strings);
}