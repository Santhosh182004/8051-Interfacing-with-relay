#include<reg51.h>

sbit relay=P0^0;

void main()
{
    unsigned int i;
    while(1) {
        relay=1;                //Realy ON
        for(i=0;i<=40000;i++);
        relay=0;                //Relay OFF
        for(i=0;i<=40000;i++);
    }
}