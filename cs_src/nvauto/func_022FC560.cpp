#include "paintsplash.h"

static void func_022FC560(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FC560, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r3 = gabi::load<s32>(arg0 + 0x78);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022F2B2C, temp_r3);
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x7C);
    if (temp_r3_2 != 0) {
        gabi::call<s32>(0x022F2B2C, temp_r3_2);
    }
    temp_r3_3 = gabi::load<s32>(arg0 + 0x1C);
    if (temp_r3_3 != 0) {
        gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02379F54, temp_r3_3) + 0x178) + 0x1D, (s8)0);
    }
    gabi::store<s32>(arg0 + 0x8918, 0);
    gabi::store<s32>(arg0 + 0x8918 + 4, 0);
    gabi::store<s32>(arg0 + 0x24, 1);
}

VERIFY(0x022FC560, func_022FC560);
