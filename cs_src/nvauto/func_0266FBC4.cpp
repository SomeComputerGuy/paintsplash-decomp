#include "paintsplash.h"

static f32 func_0266FBC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0266FBC4, f32, arg0, arg1);
    s32 temp_r11;
    s32 temp_r11_2;

    temp_r11_2 = arg0 + arg1 * 0x39;
    temp_r11 = temp_r11_2 ^ temp_r11_2 << 0xD;
    return (f32)-((f64)(temp_r11 * (temp_r11 * temp_r11 * 0x3D73 + 0xC0AE5) + 0x5208DD0D & 0x7FFFFFFF) * gabi::load<f64>(0x100955F0u) - gabi::load<f64>(0x100955E0u));
}

VERIFY(0x0266FBC4, func_0266FBC4);
