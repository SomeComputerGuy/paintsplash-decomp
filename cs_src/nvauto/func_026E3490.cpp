#include "paintsplash.h"

static s32 func_026E3490(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026E3490, s32, arg0, arg1, arg2);
    s32 temp_r28;
    s32 temp_r31;

    temp_r28 = arg0 + 4;
    gabi::call<void>(0xC0004708, temp_r28);
    temp_r31 = gabi::call<s32>(0x026E33D8, arg0 + 0x34, arg1, arg2);
    gabi::call<void>(0xC00047B0, temp_r28);
    return temp_r31;
}

VERIFY(0x026E3490, func_026E3490);
