unsigned char reverse_bits(unsigned char byte)
{

	int rev = 0;
	int i = 8;
	while(i > 0)
	{
		rev = (rev << 1) | (byte & 1);
		byte >>= 1;
		i--;
	}
	return rev;
}
