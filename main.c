#include<lpc21xx.h>
#include"header.h"

int main(){
unsigned char * card;
unsigned int * password;
int result;
while(1){
System_Initialization();
card = (unsigned char*) RFID_Card_Detection();
RFID_Verification(card);
password = (unsigned int *) Password_Entry_Using_Keypad();
result = (int)Password_Authentication(password);
Result_Indication(result);
}
}