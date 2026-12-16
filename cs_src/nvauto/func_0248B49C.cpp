#include "paintsplash.h"

static void func_0248B49C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0248B49C, void, arg0, arg1);
    s32 temp_r30;

    temp_r30 = gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x90);
    gabi::store<s32>(temp_r30 + gabi::call<s32>(0x021EC954, gabi::call<s32>(0x0211E564, arg0)) * 4 + 0x38C, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248B49C, func_0248B49C);
