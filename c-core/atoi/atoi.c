
int is_space(int c)
{
	return ((c >= 9 && c<= 13) || c == 32 );
}

int is_number(int c)
{
	return(c >= '0' && c <= '9');

}
int gm_atoi(const char *str)
{
	long result = 0;
	int sign = 1;
	int i = 0;
	while(is_space(str[i]))	
		i++;
	if(str[i] == '+' || str[i] == '-')
	{
		if(str[i] == '-')
			sign *= -1;
		i++;
	}
	while(is_number(str[i]))
	{
		int digit = str[i] - '0';
		if(result > (2147483647 / 10) + digit || result < (-2147483648 / 10) + digit   )
			return 0;
		result = (result * 10) + digit;
		i++;
	}
	return result * sign;

}
