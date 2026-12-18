#include "paintsplash.h"

static void func_02000E38(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02000E38, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;

    gabi::store<s32>(arg0 + 0x40, arg3); gabi::store<s32>(arg0 + 0x3C, 0);
    if (arg2 != 0 && (arg3 & 6) != 6) {
        temp_r3 = gabi::call<s32>(0x02413DAC, arg2);
        gabi::call<void>(0xC0004888, temp_r3, arg1);
        gabi::store<s32>(arg0 + 0x3C, temp_r3 + arg2);
        if (!(gabi::load<s32>(arg0 + 0x40) & 4)) {
            gabi::store<s32>(gabi::load<u32>(arg0 + 0xC), temp_r3);
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x1C), temp_r3);
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x2C), arg2);
        }
        if (!(gabi::load<s32>(arg0 + 0x40) & 2)) {
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x10), temp_r3);
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x20), temp_r3);
            gabi::store<s32>(gabi::load<u32>(arg0 + 0x30), arg2);
            if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x1C)) == 0) {
                gabi::store<s32>(gabi::load<u32>(arg0 + 0xC), temp_r3);
                gabi::store<s32>(gabi::load<u32>(arg0 + 0x1C), 0);
                gabi::store<s32>(gabi::load<u32>(arg0 + 0x2C), temp_r3);
            }
        }
        gabi::store<s32>(arg0 + 0x40, gabi::load<s32>(arg0 + 0x40) | 1);
    }
}

VERIFY(0x02000E38, func_02000E38);
