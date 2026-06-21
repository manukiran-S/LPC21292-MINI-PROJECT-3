#include<lpc21xx.h>
#include"header.h"

unsigned int * Password_Entry_Using_Keypad(void){

unsigned int a[4];
unsigned int *ptr=a;
int i=0;
Lcd_cmd(0x01);
Lcd_string("ENTER PASSWORD");

if(keypad_read()){
a[i]=keypad_read()-'0';
uart0_string(" \n");
uart0_integer(a[i]);
uart0_string("\n ");
i++;
}

return ptr;

} 