#include<lpc21xx.h>
#include"header.h"

unsigned char* RFID_Card_Detection(void){

static unsigned char a[13];
//unsigned char *ptr=a;

uart0_string(" \nSCAN RFID CARD\n ");

Lcd_cmd(0x01);
Lcd_string("SCAN RFID CARD");


uart0_rx_string(a,12);

uart0_string("\nReceived: ");

uart0_string(a);

return a;
}