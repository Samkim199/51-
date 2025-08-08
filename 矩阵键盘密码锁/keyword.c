#include <REGX52.H>
#include "Delay.h"

/**
  * @brief  ??????????
  * @param  ?
  * @retval KeyNumber ????????
			????????,?????????,??????,??????,???????,??0
  */
unsigned char keyword ()
{
	unsigned char Number=0;
	
	P1=0xFF;
	P1_3=0;
	if(P1_7==0){Delay(20);while(P1_7==0);Delay(20);Number=1;}
	if(P1_6==0){Delay(20);while(P1_6==0);Delay(20);Number=5;}
	if(P1_5==0){Delay(20);while(P1_5==0);Delay(20);Number=9;}
	if(P1_4==0){Delay(20);while(P1_4==0);Delay(20);Number=13;}
	
	P1=0xFF;
	P1_2=0;
	if(P1_7==0){Delay(20);while(P1_7==0);Delay(20);Number=2;}
	if(P1_6==0){Delay(20);while(P1_6==0);Delay(20);Number=6;}
	if(P1_5==0){Delay(20);while(P1_5==0);Delay(20);Number=10;}
	if(P1_4==0){Delay(20);while(P1_4==0);Delay(20);Number=14;}
	
	P1=0xFF;
	P1_1=0;
	if(P1_7==0){Delay(20);while(P1_7==0);Delay(20);Number=3;}
	if(P1_6==0){Delay(20);while(P1_6==0);Delay(20);Number=7;}
	if(P1_5==0){Delay(20);while(P1_5==0);Delay(20);Number=11;}
	if(P1_4==0){Delay(20);while(P1_4==0);Delay(20);Number=15;}
	
	P1=0xFF;
	P1_0=0;
	if(P1_7==0){Delay(20);while(P1_7==0);Delay(20);Number=4;}
	if(P1_6==0){Delay(20);while(P1_6==0);Delay(20);Number=8;}
	if(P1_5==0){Delay(20);while(P1_5==0);Delay(20);Number=12;}
	if(P1_4==0){Delay(20);while(P1_4==0);Delay(20);Number=16;}
	
	return Number;
}

		
		
	
	
	
	