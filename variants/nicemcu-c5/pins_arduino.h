#ifndef Pins_Arduino_h
#define Pins_Arduino_h

#include "soc/soc_caps.h"
#include <stdint.h>

#define PIN_RGB_LED 27
static const uint8_t LED_BUILTIN = SOC_GPIO_PIN_COUNT + PIN_RGB_LED;
#define BUILTIN_LED LED_BUILTIN
#define LED_BUILTIN LED_BUILTIN
#define RGB_BUILTIN LED_BUILTIN
#define RGB_BRIGHTNESS 64

static const uint8_t TX = 11;
static const uint8_t RX = 12;

static const uint8_t USB_DM = 13;
static const uint8_t USB_DP = 14;

// Capacitive Touch (CST816D) I2C Bus
static const uint8_t SDA = 24;
static const uint8_t SCL = 23;

static const uint8_t SS = 5;
static const uint8_t MOSI = 7;
static const uint8_t MISO = -1;
static const uint8_t SCK = 6;

static const uint8_t A0 = 1;
static const uint8_t A1 = 2;
static const uint8_t A2 = 3;
static const uint8_t A3 = 4;
static const uint8_t A4 = 5;
static const uint8_t A5 = 6;

// LP I2C Pins are fixed on ESP32-C5
static const uint8_t LP_SDA = 4;
static const uint8_t LP_SCL = 5;
#define WIRE1_PIN_DEFINED
#define SDA1 LP_SDA
#define SCL1 LP_SCL

// LP UART Pins are fixed on ESP32-C5
static const uint8_t LP_RX = 12;
static const uint8_t LP_TX = 11;

#define HAS_RGB_LED 1
#define LED_ORDER GRB
#define LED_TYPE_IS_RGBW 1
#define LED_COUNT 1
#define LED_TYPE WS2812
#define LED_COLOR_STEP 15
#define RGB_LED 27

/* Communication Buses */
// UART
#define SERIAL_TX 11
#define SERIAL_RX 12
// I2C (CST816D Touch)
#define TOUCH_SDA 24
#define TOUCH_SCL 23
#define TOUCH_INT 1
#define TOUCH_RST -1
#define TOUCH_ADDR 0x15
// SPI (Display)
#define SPI_SCK_PIN 6
#define SPI_MOSI_PIN 7
#define SPI_MISO_PIN -1
#define SPI_SS_PIN 5

/* TFT definitions */
#define HAS_SCREEN 1
#define MINBRIGHT (uint8_t)1
#define USER_SETUP_LOADED 1

// Setup for ST7789 240x320
#define ST7789_DRIVER 1
#define TFT_WIDTH 240
#define TFT_HEIGHT 320

// Common TFT definitions
#define TFT_BACKLIGHT_ON 1
#define TFT_BL 25
#define TFT_RST -1
#define TFT_DC 4
#define TFT_MISO -1
#define TFT_MOSI 7
#define TFT_SCLK 6
#define TFT_CS 5
#define SMOOTH_FONT 1
#define SPI_FREQUENCY 40000000
#define SPI_READ_FREQUENCY 20000000

/* Peripheral settings */
#define HAS_TOUCH 1
#define TOUCH_CST816 1
#define BTN_ACT LOW
#define DEEPSLEEP_WAKEUP_PIN 28
#define BUZZER_PIN 26

// SDCard (Note: CS=13 conflicts with native USB_DM)
#define SDCARD_CS 13
#define SDCARD_SCK 9
#define SDCARD_MISO 8
#define SDCARD_MOSI 10

#endif /* Pins_Arduino_h */
