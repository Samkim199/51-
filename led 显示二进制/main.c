#include <REGX52.H>
#include <INTRINS.H>
void Delay(unsigned int xms)
{
	unsigned char i, j;
	while(xms)
	{
		_nop_();
		_nop_();
		_nop_();
		i = 11;
		j = 190;
		do
		{
			while (--j);
		} while (--i);
			xms--;
	}
}

void main()
{
	while(1)
	{
		if(P3_1==0)
		{	unsigned char NUMled;
			Delay(20);
			while(P3_1==0);
			Delay(20);
			NUMled++;
			P2=~NUMled;
		}
	}
}


