#include "paintsplash.h"

static void func_023E9DC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x023E9DC8, void, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r8;
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x14)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 0xC, arg4); gabi::store<s32>(var_r3 + 0x10, arg5); gabi::store<s32>(var_r3 + 4, 0x10041238); gabi::store<s32>(var_r3 + 8, arg1); gabi::store<s32>(var_r3, arg3);
        temp_r8 = gabi::load<s32>(arg2 + 0xC);
        gabi::store<s32>(arg2 + 0xC, temp_r8 + 1);
        gabi::store<s32>(gabi::load<s32>(arg2 + 4) + temp_r8 * 4, var_r3);
    }
}

VERIFY(0x023E9DC8, func_023E9DC8);
