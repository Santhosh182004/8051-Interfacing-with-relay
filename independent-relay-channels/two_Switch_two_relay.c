// Task 2: (Two Switch ----> Two Relay)
/*Design a system using 8051 microcontroller such that:

- Switch 1 controls Relay 1
- Switch 2 controls Relay 2

Operation:
- When Switch 1 is pressed --> Relay 1 ON --> Load 1 ON
- When Switch 1 is released --> Relay 1 OFF

- When Switch 2 is pressed --> Relay 2 ON --> Load 2 ON
- When Switch 2 is released --> Relay 2 OFF  */

		
		
// Actual solution 		
#include<reg51.h>

sbit relay1 = P2^2;
sbit SW1    = P1^0;

sbit relay2 = P2^6;
sbit SW2    = P1^5;

void main()
{
    while(1)
    {
        if(SW1 == 0)  // If  Switch 1 pressed
            relay1 = 1;  // Relay 1 gets on
        else             // If Switch 1 released
            relay1 = 0;  // Relay 1 gets off

        if(SW2 == 0)    // If  Switch 2 pressed
            relay2 = 1;  // Relay 2 gets on
        else             // If Switch 2 released
            relay2 = 0;   // Relay 2 gets off
    }
} 


// This below solution acts like a Lamp Toggling 
/*
#include<reg51.h>

sbit relay1= P2^2;
sbit SW1 = P1^0;

sbit relay2= P2^6;
sbit SW2 = P1^5;

void delay();

void main()
{
	while(1)
	{
		if(SW1==0)
		{
			relay1=1;
			delay();
			relay1=0;
			delay();
		}
		
		if(SW2==0)
		{
			relay2=1;
			delay();
			relay2=0;
			delay();
		}
	}
}

void delay()
{
   unsigned int i;
	 for(i=0;i<=40000;i++);
}	 */
			

