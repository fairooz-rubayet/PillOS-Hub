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
#else
  #define PILLOS_MCU_NAME   "unknown"
  #define PILLOS_ARCH       "unknown"
  #define PILLOS_CLOCK_HZ   0UL
#endif

#endif /* PILLOS_BOARDS_H */
