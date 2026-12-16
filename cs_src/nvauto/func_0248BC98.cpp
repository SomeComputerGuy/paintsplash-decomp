#include "paintsplash.h"

static void func_0248BC98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0248BC98, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0220330C, gabi::call<s32>(0x0211E564, arg0));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0212CD7C, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x9C), gabi::load<s32>(temp_r3));
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0248BC98, func_0248BC98);
