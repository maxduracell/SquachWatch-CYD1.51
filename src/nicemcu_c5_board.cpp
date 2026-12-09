#if defined(NICEMCU_C5)
#include "nicemcu_c5_board.h"
#include <Arduino.h>
#include <Wire.h>

#define PIN_I2C_SDA       24
#define PIN_I2C_SCL       23
#define PIN_TOUCH_INT     1
#define I2C_HZ            400000

#define CST816_ADDR       0x15
#define CST816_REG_POINTS 0x02

namespace Cst816d {

static bool     s_ok     = false;
static bool     s_down   = false;
static uint16_t s_x      = 0;
static uint16_t s_y      = 0;
static uint32_t s_lastMs = 0;
static const uint32_t HOLD_MS = 50;

bool begin() {
    Wire.begin(PIN_I2C_SDA, PIN_I2C_SCL, I2C_HZ);
    pinMode(PIN_TOUCH_INT, INPUT_PULLUP);
    Wire.beginTransmission(CST816_ADDR);
    s_ok = (Wire.endTransmission() == 0);
    if (s_ok) Serial.println(F("[touch] CST816D at 0x15"));
    else      Serial.println(F("[touch] CST816D asleep at boot (normal); wakes on first touch"));
    return s_ok;
}

bool present() { return s_ok; }

bool read(uint16_t& x, uint16_t& y) {
    Wire.beginTransmission(CST816_ADDR);
    Wire.write(CST816_REG_POINTS);
    if (Wire.endTransmission(false) == 0 && Wire.requestFrom((int)CST816_ADDR, 5) == 5) {
        if (!s_ok) {
            s_ok = true;
            Serial.println(F("[touch] CST816D answered after boot"));
        }
        const uint8_t points = Wire.read() & 0x0F;
        const uint8_t xh     = Wire.read();
        const uint8_t xl     = Wire.read();
        const uint8_t yh     = Wire.read();
        const uint8_t yl     = Wire.read();

        if (points >= 1 && points <= 2) {
            s_x = (uint16_t)(((xh & 0x0F) << 8) | xl);
            s_y = (uint16_t)(((yh & 0x0F) << 8) | yl);
            s_down = true;
            s_lastMs = millis();
        } else {
            s_down = false;
        }
    } else {
        while (Wire.available()) Wire.read();
        if (s_down && (millis() - s_lastMs > HOLD_MS)) {
            s_down = false;
        }
    }

    if (!s_down) return false;
    x = s_x;
    y = s_y;
    return true;
}

}  // namespace Cst816d
#endif
