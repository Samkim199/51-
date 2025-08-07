#include <REGX52.H>
#include "Delay.h"

unsigned char keyword()
{
	while(1)
	{
		unsigned char Number=0;
		
		P1=0xFF;
		P1_3=0;
		if(P1_4==0){Delay();while(P1_4==0);Delay();Number=1;}
		if(P1_5==0){Delay();while(P1_5==0);Delay();Number=4;}
		if(P1_6==0){Delay();while(P1_6==0);Delay();Number=7;}
		
		P1=0xFF;
		P1_2=0;
		if(P1_4==0){Delay();while(P1_4==0);Delay();Number=2;}
		if(P1_5==0){Delay();while(P1_5==0);Delay();Number=5;}
		if(P1_6==0){Delay();while(P1_6==0);Delay();Number=8;}
		
		P1=0xFF;
		P1_1=0;
		if(P1_4==0){Delay();while(P1_4==0);Delay();Number=3;}
		if(P1_5==0){Delay();while(P1_5==0);Delay();Number=6;}
		if(P1_6==0){Delay();while(P1_6==0);Delay();Number=9;}
		return Number;
	
	}


}
