#include "paintsplash.h"

static void func_025742E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025742E4, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02203624, gabi::call<s32>(0x0211E564, arg1));
    if (temp_r3 == 0 || arg2 < 0 || (s32)gabi::load<u16>(temp_r3 + 6) <= arg2) {
        gabi::call<s32>(0x0211E278, arg0, 0x1007E599);
        return;
    }
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::load<u32>(temp_r3 + arg2 * 4 + 8)));
}

VERIFY(0x025742E4, func_025742E4);
