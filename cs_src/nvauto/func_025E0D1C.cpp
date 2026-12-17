#include "paintsplash.h"

static s32 func_025E0D1C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x025E0D1C, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r30;
    s32 temp_r3;

    gabi::store<s32>(arg0 + 0x360, arg1);
    gabi::store<s16>(arg0 + 0x364, (s16)arg2);
    gabi::store<s32>(arg0 + 0x36C, arg5);
    gabi::store<s32>(arg0 + 0x368, arg4);
    temp_r30 = gabi::load<s32>(arg0);
    temp_r3 = gabi::call<s32>(0x025E0534, 0x3C, arg0, 0x63686C64);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x025E0544, temp_r3);
        gabi::store<s32>(temp_r3 + 0x38, arg3);
        gabi::store<s32>(temp_r3 + 0x34, 0x10089E64);
    }
    gabi::store<s32>(arg0, temp_r30);
    return temp_r3;
}

VERIFY(0x025E0D1C, func_025E0D1C);
