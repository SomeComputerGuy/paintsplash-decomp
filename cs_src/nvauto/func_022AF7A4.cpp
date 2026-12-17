#include "paintsplash.h"

static void func_022AF7A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AF7A4, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022AEC54, arg1);
    gabi::store<s32>(arg0, gabi::load<s32>(temp_r3));
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(temp_r3 + 4));
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(temp_r3 + 8));
}

VERIFY(0x022AF7A4, func_022AF7A4);
