#include<lpc21xx.h>
#include"header.h"

void Result_Indication(int result){

if(result){
IOCLR0=1<<17;
Lcd_cmd(0x01);
Lcd_string("ACCESS GRANTED ");
uart0_string("\nAI STATUS : USER VERIFIED");
}

if(result==0){
IOCLR0=1<<18;
Lcd_cmd(0x01);
Lcd_string("ACCESS DENIED");
uart0_string("\nAI STATUS : INVALID PASSWORD");
}

}