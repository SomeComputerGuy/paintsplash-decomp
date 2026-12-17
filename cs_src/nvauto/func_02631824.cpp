#include "paintsplash.h"

static void func_02631824(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02631824, void, arg0, arg1);
    s32 temp_r3_2;
    u32 temp_r3;

    if (arg1 == 0) {
        if (gabi::call<s32>(0x02414A40, arg0 + 0x10) != 0) {
            temp_r3 = (u32)gabi::call<s32>(0x02414A40, arg0 + 0x10);
            gabi::store<u8>(temp_r3 + 0x84, (u8)(gabi::load<u8>(temp_r3 + 0x84) & 0xEF));
        }
    } else {
        temp_r3_2 = gabi::call<s32>(0x02630598, arg0, arg1);
        if (temp_r3_2 != 0) {
            gabi::store<u8>(temp_r3_2 + 0x84, (u8)(gabi::load<u8>(temp_r3_2 + 0x84) & 0xEF));
        }
    }
}

VERIFY(0x02631824, func_02631824);
