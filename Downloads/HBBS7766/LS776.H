


//PORT A          CS RS2 RS1 RS0 RD WR
	         7  6  5   4   3   2  1  0
	#define mcr0      0b00100011
	#define mcr1      0b00001111
	#define prep_read 0b00000100
	
void write_mcr0(unsigned char byte){
	
	PORTC.WR=0;
	PORTC.CS=0;
	PORTA = 0b000;
	unsigned char op = byte;
	bus_out(op); 
	PORTC.WR=1;
	PORTC.CS=1;
} 
void write_mcr1(unsigned char byte){
	
	PORTC.WR=0;
	PORTC.CS=0;
	PORTA = 0b001;
	unsigned char op = byte;
	bus_out(op); 
	PORTC.WR=1;
	PORTC.CS=1;
} 

void prep_read(unsigned char byte)( 

{

	PORTC.WR=0;
	PORTC.CS=0;
	PORTA = 0b110;
	unsigned char op = byte;
	bus_out(op); 
	PORTC.WR=1;
	PORTC.CS=1;


}

void read_odr(unsigned char byte)( 

{
	TRISB= ALL_INPUT;
	
	PORTC.RD=0;
	PORTC.CS=0;
	PORTA = 0b101;
	unsigned char op = PORTB;
	PORTC.RD=1;
	PORTC.CS=1;
	
	PORTC.RD=0;
	PORTC.CS=0;
	PORTA = 0b100;
	unsigned char op = PORTB;
	PORTC.RD=1;
	PORTC.CS=1;
	
	PORTC.RD=0;
	PORTC.CS=0;
	PORTA = 0b011;
	unsigned char op = PORTB;
	PORTC.RD=1;
	PORTC.CS=1;
	
	
	
	PORTC.RD=0;
	PORTC.CS=0;
	PORTA = 0b010;
	unsigned char op = PORTB;
	PORTC.RD=1;
	PORTC.CS=1;


}	