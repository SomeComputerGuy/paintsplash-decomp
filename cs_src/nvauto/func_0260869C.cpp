#include "paintsplash.h"

static void func_0260869C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0260869C, void, arg0);
    s32 temp_r11;

    if (gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 8) + 0x3C)) != 0) {
        temp_r11 = gabi::load<s32>(arg0 + 0x108) - 1;
        gabi::store<s32>(arg0 + 0x108, temp_r11);
        if (temp_r11 <= 0) {
            gabi::call<s32>(0x02631F64, arg0 + 0x10, 0x1008DBCC, 0, 0, 0);
        }
    }
    gabi::call<s32>(0x02630AE4, arg0 + 0x10);
}

VERIFY(0x0260869C, func_0260869C);
