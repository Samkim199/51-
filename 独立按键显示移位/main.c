#include <REGX52.H>
#include <INTRINS.H>
void Delay(unsigned int xms)		//@11.0592MHz
{
	unsigned char i, j;
	while(xms--)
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
		}
	
}

void main()
{
	while(1)
	{
		if(P3_1==0)
		{
			unsigned char NUMmov;
			Delay(20);
			while(P3_1==0);
			Delay(20);
			NUMmov++;
			if(NUMmov>=8)
			{
				NUMmov=0;
			}
			P2=~(0x01<<NUMmov);
		}
	}
		
		
		
}


