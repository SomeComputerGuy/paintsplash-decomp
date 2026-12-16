#include "paintsplash.h"

static s32 func_0248B43C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248B43C, s32, arg0);
    s32 temp_r31;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    temp_r31 = gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x90);
    return gabi::load<s32>(temp_r31 + gabi::call<s32>(0x021EC954, gabi::call<s32>(0x0211E564, arg0)) * 4 + 0x38C);
}

VERIFY(0x0248B43C, func_0248B43C);
