#include "paintsplash.h"

static void func_02285468(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02285468, void, arg0);
    u32 var_r11;

    var_r11 = gabi::load<u32>(arg0 + 0x60);
    if (var_r11 >> 4 & 1) {
        if (var_r11 >> 7 & 1) {
            if (var_r11 >> 5 & 1) {
                var_r11 &= 0xFFFFFFDFu;
                gabi::store<u32>(arg0 + 0x60, var_r11);
            }
            if (var_r11 >> 6 & 1) {
                gabi::store<u32>(arg0 + 0x60, var_r11 & 0xFFFFFFBFu | 0x20);
                return;
            }
            return;
        }
        gabi::store<u32>(arg0 + 0x60, var_r11 | 0xA0);
        return;
    }
    if (var_r11 >> 7 & 1) {
        if (var_r11 >> 6 & 1) {
            gabi::store<u32>(arg0 + 0x60, var_r11 & 0xFFFFFF3Fu);
            return;
        }
        gabi::store<u32>(arg0 + 0x60, (var_r11 | 0x40) & 0xFFFFFFDFu);
        return;
    }
    gabi::store<u32>(arg0 + 0x60, var_r11 & 0xFFFFFF9Fu);
}

VERIFY(0x02285468, func_02285468);
