#include "paintsplash.h"

static void func_02396C28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02396C28, void, arg0, arg1);
    u32 temp_r3;

    if (arg0 != 0) {
        gabi::call<void>(0x0241406C, gabi::load<s32>(arg0 + 0x2C));
        gabi::store<s32>(arg0 + 0x2C, 0);
        if ((s32)gabi::load<u8>(arg0 + 0x34) != 0) {
            temp_r3 = gabi::load<u32>(arg0 + 0x30);
            if (temp_r3 != 0u) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x1C) + 0xC), temp_r3, 3);
            }
            gabi::store<u32>(arg0 + 0x30, 0u);
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02396C28, func_02396C28);
