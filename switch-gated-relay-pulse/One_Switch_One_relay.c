/*
Task 1: One Switch ---> One Relay

Flow
Switch press --> 8051 reads --> ULN ON --> Relay ON --> Load ON

Example:
Switch pressed -->Light ON
Switch released --> Light OFF

*/

#include<reg51.h>

sbit relay = P2^3;
sbit SW = P1^0;

void delay();  // Function declaration for delay

void main()
{
	while(1)
	{
		if(SW==0)   // Switch pressed (Pull up logic) 
		{
			relay =1;
			delay();  // Function calling
			relay=0;
			delay();  // Function calling
		}
	}
}

void delay()
{
	unsigned int i;
	for(i=0;i<=35000;i++); // Delay between relay on and realy off
	
}

