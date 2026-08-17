char	*gm_strcat(char *dst, const char *src)
{
	int i;
	int j;

	i = 0;
	while (dst[i] != '\0')
		i++;
	j = 0;
	while(src[j] != '\0')
	{
		dst[i + j] = src[j];
		j++;
	}
	dst[i + j] = '\0';
	return (dst);
}
