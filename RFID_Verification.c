#include<lpc21xx.h>
#include"header.h"

void RFID_Verification(unsigned char *ptr){
int len,i;
char s[13]={"0123456789ab"};
L:
for(len=0;ptr[len];len++);

for(i=0;i<len;){
if(ptr[i]==s[i])
i++;

}

if(i==len){
Lcd_cmd(0x01);
Lcd_string("RFID VERIFIED");

uart0_string("\nVALID RFID CARD");
}
else{
Lcd_cmd(0x01);

Lcd_string("RFID NOT VERIFIED");

uart0_string("\nINVALID RFID CARD\nTRY AGAIN");
goto L;
}

}
