#include "paintsplash.h"

static s32 func_025A1724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x025A1724, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r10;
    u32 temp_r10_2;
    u32 temp_r12;

    gabi::call<void>(0xC0004650, arg0 + 0x928);
    temp_r3 = gabi::call<s32>(0x025A1240, arg0, arg5);
    if (temp_r3 == 0 || ((temp_r12 = gabi::load<u32>(temp_r3 + 0x48)), temp_r12 == 0u != 0) || ((temp_r10 = gabi::load<u32>(temp_r12 + 0x40)), temp_r10 == 0u != 0) || gabi::load<s32>(temp_r10 + 0x27C) == 0) {
        gabi::call<void>(0xC0004658, arg0 + 0x928);
        return 0;
    }
    temp_r3_2 = gabi::call<s32>(0x025A0840, 0, arg0);
    gabi::store<s32>(temp_r3 + 0x40, temp_r3_2);
    temp_r10_2 = gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x48) + 0x40);
    gabi::call<void>(0x025A0910, temp_r3_2, gabi::load<s32>(temp_r10_2 + 0x27C), gabi::load<s32>(temp_r10_2 + 0x280));
    gabi::call<void>(0xC0004658, arg0 + 0x928);
    return gabi::load<s32>(temp_r3 + 0x40);
}

VERIFY(0x025A1724, func_025A1724);
