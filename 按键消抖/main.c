#include <REGX52.H>
#include <INTRINS.H>
void Delay500ms()		 
{
	unsigned char i, j, k;

	_nop_();
	_nop_();
	i = 22;
	j = 3;
	k = 227;
	do
	{
		do
		{
			while (--k);
		} while (--j);
	} while (--i);
}

void main()
{
	if(P3_1==0)
	{
		Delay500ms();
		P2_0=0;
	}
	else
	{
		Delay500ms();
		P2_0=1;
	}
}
