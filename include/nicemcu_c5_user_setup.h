#define USER_SETUP_INFO "NiceMCU-C5-2.8IPS"
#define ST7789_DRIVER
#define TFT_INVERSION_OFF

#define TFT_WIDTH  240
#define TFT_HEIGHT 320

#define TFT_BL   25
#define TFT_BACKLIGHT_ON HIGH
#define TFT_MISO -1
#define TFT_MOSI  7
#define TFT_SCLK  6
#define TFT_CS    5
#define TFT_DC    4
#define TFT_RST  -1

#define LOAD_GLCD
#define LOAD_FONT2
#define LOAD_FONT4
#define LOAD_FONT6
#define LOAD_FONT7
#define LOAD_FONT8
#define LOAD_GFXFF
#define SMOOTH_FONT

#ifndef SPI_FREQUENCY
#define SPI_FREQUENCY  40000000
#endif

#define SPI_READ_FREQUENCY  20000000
