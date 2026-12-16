#include "paintsplash.h"

static void func_0248AE40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248AE40, void, arg0);
    u32 temp_r30;

    temp_r30 = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x90);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(temp_r30 + 0x330));
}

VERIFY(0x0248AE40, func_0248AE40);
