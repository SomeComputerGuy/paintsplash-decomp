#include "paintsplash.h"

static void func_02222648(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02222648, void, arg0, arg1);
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r5;

    temp_r3 = gabi::call<s32>(0x02220ED8, gabi::load<s32>(0x100B4740u), arg1);
    if (temp_r3 >= 0) {
        temp_r5 = arg0 + 0x10BC; temp_r12 = temp_r3 / 32 * 4;
        gabi::store<s32>(temp_r5 + temp_r12, gabi::load<s32>(temp_r5 + temp_r12) | ((s32)(temp_r3 - ((temp_r3 >> 0x1F & 0x1F) + temp_r3 & 0xFFFFFFE0u) & 0x20 ? 0u : (u32)1 << (temp_r3 - ((temp_r3 >> 0x1F & 0x1F) + temp_r3 & 0xFFFFFFE0u) & 0x1F))));
    }
}

VERIFY(0x02222648, func_02222648);
