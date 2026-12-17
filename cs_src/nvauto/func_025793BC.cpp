#include "paintsplash.h"

static void func_025793BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025793BC, void, arg0);
    s32 temp_r31;

    if (gabi::load<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x68) & 0x80000000u) {
        gabi::call<s32>(0x023187A8, gabi::load<s32>(0x100B5F08u), gabi::call<s32>(0x0211E564, arg0));
    }
    temp_r31 = gabi::call<s32>(0x022519D0, gabi::load<s32>(0x100B5F08u) + 0xC);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, temp_r31);
}

VERIFY(0x025793BC, func_025793BC);
