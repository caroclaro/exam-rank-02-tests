#include <unistd.h>

unsigned int atoi(char *cadena)
{
	int i = 0;
	unsigned int resul = 0;

	if (cadena[i] == '-')
		return 0;
	if (cadena[i] == '+')
		i++;
	while(cadena[i])
	{
		resul = (cadena[i] - '0') + (resul * 10);
		i++;
	}
	return resul;
}

void dec(unsigned int num)
{
	char wri;
	if(num > 0)
	{
		dec(num/2);
		wri = ((num % 2) + '0');
		write(1, &wri, 1);
	}
}

int main(int argc, char **argv)
{
	unsigned int num = 0;

	if(argc != 2)
		write(1, "\n", 1);
	else
	{
		num = atoi(argv[1]);
		if(num == 0)
			write(1, "0", 1);
		else
			dec(num);
		write(1, "\n", 1);
	}
}