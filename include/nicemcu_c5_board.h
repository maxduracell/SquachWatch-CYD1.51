#pragma once
#include <stdint.h>

#if defined(NICEMCU_C5)
namespace Cst816d {
    bool begin();
    bool present();
    bool read(uint16_t& x, uint16_t& y);
}
#endif
