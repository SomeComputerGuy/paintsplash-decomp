#include "paintsplash.h"

static void func_02416CB8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02416CB8, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    if ((s32)gabi::load<u8>(arg0 + 0x10) != 0) {
        gabi::call<s32>(0x024169E4, arg0);
        temp_r3 = gabi::load<s32>(arg0 + 0x1C);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02418BDC, temp_r3);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x20);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02415B58, temp_r3_2);
        }
        temp_r3_3 = gabi::load<s32>(arg0 + 0x18);
        if (temp_r3_3 != 0) {
            gabi::call<s32>(0x02423868, temp_r3_3);
        }
    }
}

VERIFY(0x02416CB8, func_02416CB8);
