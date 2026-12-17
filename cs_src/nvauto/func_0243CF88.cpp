#include "paintsplash.h"

static void func_0243CF88(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243CF88, void, arg0, arg1);
    u32 temp_r30;
    u32 temp_r30_2;

    if ((s32)gabi::load<u8>(arg0) != 0) {
        if (arg1 != 0) {
            temp_r30 = gabi::load<u32>(arg0 + gabi::load<s32>(arg0 + 0xC4C) * 0x188 + 0x8C);
            gabi::store<u32>(arg0 + 8, temp_r30);
            gabi::store<s8>(temp_r30, (s8)0);
            gabi::store<s32>(arg0 + 0xC4C, gabi::load<s32>(arg0 + 0xC4C) - 1);
            return;
        }
        temp_r30_2 = gabi::load<u32>(arg0 + 8);
        gabi::store<u32>(arg0 + 8, temp_r30_2 + gabi::call<s32>(0x02747AE0, (s32)temp_r30_2, 0x100476DC));
        goto block_4;
    }
block_4:
    gabi::store<s32>(arg0 + 0xC4C, gabi::load<s32>(arg0 + 0xC4C) - 1);
}

VERIFY(0x0243CF88, func_0243CF88);
