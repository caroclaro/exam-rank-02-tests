#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char *cadena;
	int i = 0;
	int j = 0;
	int n = 0;

	while(s1[i])
		i++;
	while(s2[j])
		j++;
	cadena = malloc((sizeof(char) * (i + j)) + 1);
	if(!cadena)
		return NULL;
	while(n < i)
	{
		cadena[n] = s1[n];
		n++;
	}
	i = 0;
	while(s2[i])
	{
		cadena[n] = s2[i];
		i++;
		n++;
	}
	cadena[n] = '\0';
	return cadena;
}
