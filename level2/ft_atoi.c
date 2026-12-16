int	ft_atoi(const char *str)
{
	int resultado = 0;
	int negativo = 1;
	int i = 0;

	if(!str)
		return 0;
	while(str[i] == ' ' || str[i] == '\t' || str[i] == '\n' ||
		  str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
		i++;
	if(str[i] == '-') {
		negativo = -1;
		i++;
	}
	else if(str[i] == '+')
		i++;
	while(str[i] >= '0' && str[i] <= '9') {
		resultado = (resultado * 10) + (str[i] - '0');
		i++;
	}
	return (resultado * negativo);
}
