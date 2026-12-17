#include "paintsplash.h"

static void func_02178BC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02178BC8, void, arg0);
    u32 temp_r0;

    temp_r0 = gabi::load<u32>(arg0 + 0x14);
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            return;
        }
        goto block_6;
    }
    if (gabi::call<s32>(0x02136E80) >= 0) {
        gabi::call<s32>(0x0212AB38, gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x7C), 0, 0xD, gabi::load<f32>(0x1001CFF0u), gabi::load<f32>(0x1001CFF4u));
    }
    gabi::store<u32>(arg0 + 0x14, 1u);
block_6:
    if ((s32)gabi::load<u8>(gabi::load<s32>(gabi::load<u32>(arg0 + 0xC) + 0x7C) + 0x340) == 0) {
        gabi::store<s32>(arg0 + 0x10, 2);
        gabi::store<u32>(arg0 + 0x14, 0u);
    }
}

VERIFY(0x02178BC8, func_02178BC8);
