#include "paintsplash.h"

static void func_02638E60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02638E60, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02413DAC, 0x18);
    if (temp_r3 != 0) {
        gabi::store<s32>(temp_r3 + 4, arg2);
        gabi::store<s32>(temp_r3, arg1);
        gabi::store<s32>(temp_r3 + 8, arg3);
        gabi::store<s32>(temp_r3 + 0xC, gabi::load<s32>(arg4));
        gabi::store<s8>(temp_r3 + 0x14, (s8)arg5);
        gabi::store<s32>(temp_r3 + 0x10, gabi::load<s32>(arg4 + 4));
        gabi::store<s8>(temp_r3 + 0x15, (s8)0);
    }
}

VERIFY(0x02638E60, func_02638E60);
