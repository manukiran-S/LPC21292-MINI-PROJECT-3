#include<lpc21xx.h>


#define R1 (1<<2)
#define R2 (1<<3)
#define R3 (1<<4)
#define R4 (1<<5)

#define C1 (1<<6)
#define C2 (1<<7)
#define C3 (1<<8)
#define C4 (1<<9)

extern void System_Initialization(void);
extern unsigned char* RFID_Card_Detection(void);
extern void RFID_Verification(unsigned char *ptr);
extern unsigned int * Password_Entry_Using_Keypad(void);
extern int Password_Authentication(unsigned int *a);
extern void Result_Indication(int result);


extern void keypad_init(void);
extern char keypad_read(void);

extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern unsigned char uart0_rx(void);
extern void uart0_string(char *ptr);
extern void uart0_integer(int num);
extern void uart0_rx_string(unsigned char *ptr, int len);

extern void Lcd_data(unsigned char data);
extern void Lcd_cmd(unsigned char cmd);
extern void Lcd_init(void);
extern void Lcd_integer(int num);
extern void Lcd_string(char *ptr);
extern void Lcd_float(float flo);

extern void delay_sec(unsigned int sec);
extern void delay_ms(unsigned int ms);

