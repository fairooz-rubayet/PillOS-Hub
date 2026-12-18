#ifndef PILLOS_BOARDS_H
#define PILLOS_BOARDS_H

/*
 * Board registry for PillOS.
 * Select a board by defining PILLOS_BOARD_<NAME> at compile time,
 * or pick the matching PlatformIO env which sets it for you.
 *
 * Each row: board id, MCU, core, clock, flash/RAM, default LED, notes
 */

#if defined(PILLOS_BOARD_BLUEPILL_F103)
  #define PILLOS_MCU_NAME   "STM32F103C8T6"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   72000000UL
#elif defined(PILLOS_BOARD_BLACKPILL_F401)
  #define PILLOS_MCU_NAME   "STM32F401CCU6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   84000000UL
#elif defined(PILLOS_BOARD_BLACKPILL_F411)
  #define PILLOS_MCU_NAME   "STM32F411CEU6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   100000000UL
#elif defined(PILLOS_BOARD_STM32F030)
  #define PILLOS_MCU_NAME   "STM32F030F4P6"
  #define PILLOS_ARCH       "cortex-m0"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32G431)
  #define PILLOS_MCU_NAME   "STM32G431CBU6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   170000000UL
#elif defined(PILLOS_BOARD_RP2040_PICO)
  #define PILLOS_MCU_NAME   "RP2040"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   133000000UL
#elif defined(PILLOS_BOARD_ESP32C3)
  #define PILLOS_MCU_NAME   "ESP32-C3"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   160000000UL
#elif defined(PILLOS_BOARD_ESP32)
  #define PILLOS_MCU_NAME   "ESP32"
  #define PILLOS_ARCH       "xtensa-lx6"
  #define PILLOS_CLOCK_HZ   240000000UL
#elif defined(PILLOS_BOARD_ATMEGA328P)
  #define PILLOS_MCU_NAME   "ATmega328P"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_CH32V003)
  #define PILLOS_MCU_NAME   "CH32V003F4P6"
  #define PILLOS_ARCH       "riscv32ec"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_NRF52840)
  #define PILLOS_MCU_NAME   "nRF52840"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_STM32F407)
  #define PILLOS_MCU_NAME   "STM32F407VGT6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   168000000UL
#elif defined(PILLOS_BOARD_STM32L476)
  #define PILLOS_MCU_NAME   "STM32L476RG"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_STM32H743)
  #define PILLOS_MCU_NAME   "STM32H743VIT6"
  #define PILLOS_ARCH       "cortex-m7"
  #define PILLOS_CLOCK_HZ   480000000UL
#elif defined(PILLOS_BOARD_STM32WB55)
  #define PILLOS_MCU_NAME   "STM32WB55RG"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_RP2350_PICO2)
  #define PILLOS_MCU_NAME   "RP2350"
  #define PILLOS_ARCH       "cortex-m33/riscv"
  #define PILLOS_CLOCK_HZ   150000000UL
#elif defined(PILLOS_BOARD_ESP32S3)
  #define PILLOS_MCU_NAME   "ESP32-S3"
  #define PILLOS_ARCH       "xtensa-lx7"
  #define PILLOS_CLOCK_HZ   240000000UL
#elif defined(PILLOS_BOARD_ESP32C6)
  #define PILLOS_MCU_NAME   "ESP32-C6"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   160000000UL
#elif defined(PILLOS_BOARD_ATMEGA2560)
  #define PILLOS_MCU_NAME   "ATmega2560"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_SAMD21)
  #define PILLOS_MCU_NAME   "ATSAMD21G18A"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_NRF52832)
  #define PILLOS_MCU_NAME   "nRF52832"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_TEENSY41)
  #define PILLOS_MCU_NAME   "i.MX RT1062 (Teensy 4.1)"
  #define PILLOS_ARCH       "cortex-m7"
  #define PILLOS_CLOCK_HZ   600000000UL
#elif defined(PILLOS_BOARD_MSP430G2553)
  #define PILLOS_MCU_NAME   "MSP430G2553"
  #define PILLOS_ARCH       "msp430"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_STM32F767)
  #define PILLOS_MCU_NAME   "STM32F767ZIT6"
  #define PILLOS_ARCH       "cortex-m7"
  #define PILLOS_CLOCK_HZ   216000000UL
#elif defined(PILLOS_BOARD_STM32L432)
  #define PILLOS_MCU_NAME   "STM32L432KCU6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_STM32F303)
  #define PILLOS_MCU_NAME   "STM32F303K8T6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   72000000UL
#elif defined(PILLOS_BOARD_STM32F072)
  #define PILLOS_MCU_NAME   "STM32F072RBT6"
  #define PILLOS_ARCH       "cortex-m0"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32G071)
  #define PILLOS_MCU_NAME   "STM32G071RBT6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_STM32L053)
  #define PILLOS_MCU_NAME   "STM32L053R8T6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   32000000UL
#elif defined(PILLOS_BOARD_STM32F446)
  #define PILLOS_MCU_NAME   "STM32F446RET6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   180000000UL
#elif defined(PILLOS_BOARD_STM32U575)
  #define PILLOS_MCU_NAME   "STM32U575ZIT6"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   160000000UL
#elif defined(PILLOS_BOARD_GD32F103)
  #define PILLOS_MCU_NAME   "GD32F103C8T6"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   108000000UL
#elif defined(PILLOS_BOARD_ESP8266)
  #define PILLOS_MCU_NAME   "ESP8266"
  #define PILLOS_ARCH       "xtensa-l106"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_ESP32S2)
  #define PILLOS_MCU_NAME   "ESP32-S2"
  #define PILLOS_ARCH       "xtensa-lx7"
  #define PILLOS_CLOCK_HZ   240000000UL
#elif defined(PILLOS_BOARD_ESP32H2)
  #define PILLOS_MCU_NAME   "ESP32-H2"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   96000000UL
#elif defined(PILLOS_BOARD_ATMEGA32U4)
  #define PILLOS_MCU_NAME   "ATmega32U4"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_ATTINY85)
  #define PILLOS_MCU_NAME   "ATtiny85"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   8000000UL
#elif defined(PILLOS_BOARD_SAMD51)
  #define PILLOS_MCU_NAME   "ATSAMD51J19A"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   120000000UL
#elif defined(PILLOS_BOARD_SAM3X8E)
  #define PILLOS_MCU_NAME   "ATSAM3X8E"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   84000000UL
#elif defined(PILLOS_BOARD_NRF5340)
  #define PILLOS_MCU_NAME   "nRF5340"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   128000000UL
#elif defined(PILLOS_BOARD_RA4M1)
  #define PILLOS_MCU_NAME   "Renesas RA4M1"
  #define PILLOS_ARCH       "cortex-m4"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_CH32V307)
  #define PILLOS_MCU_NAME   "CH32V307VCT6"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   144000000UL
#elif defined(PILLOS_BOARD_RP2040_ZERO)
  #define PILLOS_MCU_NAME   "RP2040 (Zero)"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   133000000UL

#elif defined(PILLOS_BOARD_STM32F042)
  #define PILLOS_MCU_NAME   "STM32F042K6T6"
  #define PILLOS_ARCH       "cortex-m0"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32F091)
  #define PILLOS_MCU_NAME   "STM32F091RCT6"
  #define PILLOS_ARCH       "cortex-m0"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32F103C6)
  #define PILLOS_MCU_NAME   "STM32F103C6T6"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   72000000UL
#elif defined(PILLOS_BOARD_STM32F207)
  #define PILLOS_MCU_NAME   "STM32F207ZG"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   120000000UL
#elif defined(PILLOS_BOARD_STM32F302)
  #define PILLOS_MCU_NAME   "STM32F302R8T6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   72000000UL
#elif defined(PILLOS_BOARD_STM32F334)
  #define PILLOS_MCU_NAME   "STM32F334R8T6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   72000000UL
#elif defined(PILLOS_BOARD_STM32F405)
  #define PILLOS_MCU_NAME   "STM32F405RGT6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   168000000UL
#elif defined(PILLOS_BOARD_STM32F412)
  #define PILLOS_MCU_NAME   "STM32F412ZGT6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   100000000UL
#elif defined(PILLOS_BOARD_STM32F429)
  #define PILLOS_MCU_NAME   "STM32F429ZIT6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   180000000UL
#elif defined(PILLOS_BOARD_STM32F746)
  #define PILLOS_MCU_NAME   "STM32F746ZGT6"
  #define PILLOS_ARCH       "cortex-m7"
  #define PILLOS_CLOCK_HZ   216000000UL
#elif defined(PILLOS_BOARD_STM32G030)
  #define PILLOS_MCU_NAME   "STM32G030F6P6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_STM32G0B1)
  #define PILLOS_MCU_NAME   "STM32G0B1RET6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_STM32G474)
  #define PILLOS_MCU_NAME   "STM32G474RET6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   170000000UL
#elif defined(PILLOS_BOARD_STM32H503)
  #define PILLOS_MCU_NAME   "STM32H503RBT6"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   250000000UL
#elif defined(PILLOS_BOARD_STM32H563)
  #define PILLOS_MCU_NAME   "STM32H563ZIT6"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   250000000UL
#elif defined(PILLOS_BOARD_STM32L011)
  #define PILLOS_MCU_NAME   "STM32L011K4T6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   32000000UL
#elif defined(PILLOS_BOARD_STM32L031)
  #define PILLOS_MCU_NAME   "STM32L031K6T6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   32000000UL
#elif defined(PILLOS_BOARD_STM32L152)
  #define PILLOS_MCU_NAME   "STM32L152RET6"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   32000000UL
#elif defined(PILLOS_BOARD_STM32L412)
  #define PILLOS_MCU_NAME   "STM32L412KBU6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_STM32L452)
  #define PILLOS_MCU_NAME   "STM32L452RET6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_STM32WL55)
  #define PILLOS_MCU_NAME   "STM32WL55JCI6"
  #define PILLOS_ARCH       "cortex-m4"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32C031)
  #define PILLOS_MCU_NAME   "STM32C031C6T6"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_STM32L4R5)
  #define PILLOS_MCU_NAME   "STM32L4R5ZIT6"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   120000000UL
#elif defined(PILLOS_BOARD_STM32F769)
  #define PILLOS_MCU_NAME   "STM32F769NIH6"
  #define PILLOS_ARCH       "cortex-m7"
  #define PILLOS_CLOCK_HZ   216000000UL
#elif defined(PILLOS_BOARD_ESP32P4)
  #define PILLOS_MCU_NAME   "ESP32-P4"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   400000000UL
#elif defined(PILLOS_BOARD_ATMEGA168)
  #define PILLOS_MCU_NAME   "ATmega168P"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_ATMEGA1284)
  #define PILLOS_MCU_NAME   "ATmega1284P"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_ATMEGA644)
  #define PILLOS_MCU_NAME   "ATmega644P"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_ATMEGA8)
  #define PILLOS_MCU_NAME   "ATmega8A"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   16000000UL
#elif defined(PILLOS_BOARD_ATTINY13)
  #define PILLOS_MCU_NAME   "ATtiny13A"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   9600000UL
#elif defined(PILLOS_BOARD_ATTINY84)
  #define PILLOS_MCU_NAME   "ATtiny84A"
  #define PILLOS_ARCH       "avr"
  #define PILLOS_CLOCK_HZ   8000000UL
#elif defined(PILLOS_BOARD_NRF52810)
  #define PILLOS_MCU_NAME   "nRF52810"
  #define PILLOS_ARCH       "cortex-m4"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_NRF52833)
  #define PILLOS_MCU_NAME   "nRF52833"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_NRF9160)
  #define PILLOS_MCU_NAME   "nRF9160"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   64000000UL
#elif defined(PILLOS_BOARD_SAMD11)
  #define PILLOS_MCU_NAME   "ATSAMD11D14A"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_SAME51)
  #define PILLOS_MCU_NAME   "ATSAME51J19A"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   120000000UL
#elif defined(PILLOS_BOARD_SAML21)
  #define PILLOS_MCU_NAME   "ATSAML21J18B"
  #define PILLOS_ARCH       "cortex-m0+"
  #define PILLOS_CLOCK_HZ   48000000UL
#elif defined(PILLOS_BOARD_LPC1768)
  #define PILLOS_MCU_NAME   "NXP LPC1768"
  #define PILLOS_ARCH       "cortex-m3"
  #define PILLOS_CLOCK_HZ   96000000UL
#elif defined(PILLOS_BOARD_LPC55S69)
  #define PILLOS_MCU_NAME   "NXP LPC55S69"
  #define PILLOS_ARCH       "cortex-m33"
  #define PILLOS_CLOCK_HZ   150000000UL
#elif defined(PILLOS_BOARD_MAX32630)
  #define PILLOS_MCU_NAME   "MAX32630FTHR"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   96000000UL
#elif defined(PILLOS_BOARD_TM4C123)
  #define PILLOS_MCU_NAME   "TM4C123GH6PM"
  #define PILLOS_ARCH       "cortex-m4f"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_MSP430F5529)
  #define PILLOS_MCU_NAME   "MSP430F5529"
  #define PILLOS_ARCH       "msp430"
  #define PILLOS_CLOCK_HZ   25000000UL
#elif defined(PILLOS_BOARD_CC3220SF)
  #define PILLOS_MCU_NAME   "CC3220SF"
  #define PILLOS_ARCH       "cortex-m4"
  #define PILLOS_CLOCK_HZ   80000000UL
#elif defined(PILLOS_BOARD_GD32VF103)
  #define PILLOS_MCU_NAME   "GD32VF103CBT6"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   108000000UL
#elif defined(PILLOS_BOARD_CH32V203)
  #define PILLOS_MCU_NAME   "CH32V203C8T6"
  #define PILLOS_ARCH       "riscv32"
  #define PILLOS_CLOCK_HZ   144000000UL
#else
  #define PILLOS_MCU_NAME   "unknown"
  #define PILLOS_ARCH       "unknown"
  #define PILLOS_CLOCK_HZ   0UL
#endif

#endif /* PILLOS_BOARDS_H */

