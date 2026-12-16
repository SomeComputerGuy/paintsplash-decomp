#include "paintsplash.h"

static void func_025912F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025912F0, void, arg0, arg1);
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0);
    if (temp_r12 != 0u) {
        gabi::call<s32>(0x02661A10, gabi::load<s32>(temp_r12), arg1, 0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025912F0, func_025912F0);
