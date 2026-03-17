/**
  Generated Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This is the main file generated using PIC10 / PIC12 / PIC16 / PIC18 MCUs

  Description:
    This header file provides implementations for driver APIs for all modules selected in the GUI.
    Generation Information :
        Product Revision  :  PIC10 / PIC12 / PIC16 / PIC18 MCUs - 1.81.8
        Device            :  PIC16F1936
        Driver Version    :  2.00
 */

/*
    (c) 2018 Microchip Technology Inc. and its subsidiaries. 
    
    Subject to your compliance with these terms, you may use Microchip software and any 
    derivatives exclusively with Microchip products. It is your responsibility to comply with third party 
    license terms applicable to your use of third party software (including open source software) that 
    may accompany Microchip software.
    
    THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER 
    EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY 
    IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS 
    FOR A PARTICULAR PURPOSE.
    
    IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, 
    INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND 
    WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP 
    HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO 
    THE FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL 
    CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT 
    OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS 
    SOFTWARE.
 */
//20260317 V01 CS:8580
// 用程式送出信號控制 tundra tx V07 PCB POS/DRL/TURN/WELCOME

#include "mcc_generated_files/mcc.h"

#define ON 0
#define OFF 1
#define LED1 LED1_LAT
#define LED2 LED2_LAT
#define LED3 LED3_LAT
#define LED4 LED4_LAT
#define LED5 LED5_LAT
#define TURN TURN_LAT
#define TURN_DELAY 400
#define TURN_TIMES 5
#define WELCOME_DELAY 5000
#define WELCOME_TIMES 2
#define POS_DELAY 1000
#define DRL_DELAY 1000

/*
                         Main application
 */
void main (void) {
    // initialize the device
    SYSTEM_Initialize();

    LED1 = OFF;
    LED2 = OFF;
    LED3 = OFF;
    LED4 = OFF;
    LED5 = OFF;

    while (1) {
        // Add your application code
        //POS ON
        LED1 = ON;
        __delay_ms(5000);
        LED1 = OFF;
//        __delay_ms(POS_DELAY);
        
        //DRL ON
        LED2 = ON;
        __delay_ms(5000);
        LED2 = OFF;
        __delay_ms(DRL_DELAY);
        
        //TURN ON
        for (unsigned char i = 0; i < TURN_TIMES ; i++) {
            TURN = ON;
            LED5 = ON;
            __delay_ms(TURN_DELAY);
            TURN = OFF;
            LED5 = OFF;
            __delay_ms(TURN_DELAY);
        }

//        __delay_ms(WELCOME_DELAY);
        __delay_ms(DRL_DELAY);
        //welcome ON
        for (unsigned char i = 0; i < WELCOME_TIMES ; i++) {
            TURN = ON;
            LED5 = ON;
            __delay_ms(TURN_DELAY);
            TURN = OFF;
            LED5 = OFF;
            __delay_ms(TURN_DELAY);
        }
        
        __delay_ms(WELCOME_DELAY);
        __delay_ms(WELCOME_DELAY);
        __delay_ms(WELCOME_DELAY);
    }
}
/**
 End of File
 */