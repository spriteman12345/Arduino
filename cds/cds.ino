#include <avr/io.h>
#include <util/delay.h>
#include <stdlib.h>

#define F_CPU 16000000UL
#define BAUD 115200

// คำนวณค่า UBRR สำหรับโหมด Double Speed (U2X0 = 1)
#define MYUBRR ((F_CPU / (8UL * BAUD)) - 1)
void setup(){
  pinMode(11, OUTPUT);
}
void USART_Init(unsigned int ubrr) {
    // 1. ตั้งค่า UBRR (Baud Rate Register)
    UBRR0H = (unsigned char)(ubrr >> 8);
    UBRR0L = (unsigned char)ubrr;
    
    // 2. เปิดโหมด Double Speed (U2X0) เพื่อให้ Baud Rate 115200 มีความแม่นยำสูง
    UCSR0A |= (1 << U2X0);
    
    // 3. เปิดใช้งานการส่งข้อมูล (TX)
    UCSR0B = (1 << TXEN0);
    
    // 4. ตั้งค่ารูปแบบข้อมูล: 8 Data bits, 1 Stop bit, No Parity
    UCSR0C = (1 << UCSZ01) | (1 << UCSZ00);
}

void USART_Transmit(unsigned char data) {
    while (!(UCSR0A & (1 << UDRE0))); // รอจนกว่า Transmit Buffer จะว่าง
    UDR0 = data;
}

void USART_SendString(const char* str) {
    while (*str) {
        USART_Transmit(*str++);
    }
}

void USART_SendNumber(uint16_t num) {
    char buffer[10];
    itoa(num, buffer, 10);
    USART_SendString(buffer);
}

void ADC_Init(void) {
    ADMUX = (1 << REFS0); // ใช้ไฟเลี้ยง AVcc (5V) เป็นแรงดันอ้างอิง
    ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0); // เปิด ADC และตั้ง Prescaler 128
}

uint16_t ADC_Read(uint8_t channel) {
    ADMUX = (ADMUX & 0xF0) | (channel & 0x07);
    ADCSRA |= (1 << ADSC); // เริ่มแปลงสัญญาณ
    while (ADCSRA & (1 << ADSC)); // รอแปลงสัญญาณเสร็จ
    return ADC;
}

int main(void) {
    USART_Init(MYUBRR); // เริ่มต้น Serial ที่ 115200 Baud
    ADC_Init();         // เริ่มต้นระบบ ADC (อ่านจากขา A0)

    while (1) {
        uint16_t lightValue = ADC_Read(0); // อ่านค่าจากขา A0

        USART_SendString("Light Value: ");
        USART_SendNumber(lightValue);
        USART_SendString("\r\n");

        _delay_ms(500);
    }

    return 0;
}

void loop(){
  uint16_t lightValue = ADC_Read(0);
  if (lightValue < 500) {
    digitalWrite(11, HIGH);
}
else digitalWrite(11, LOW);
}

