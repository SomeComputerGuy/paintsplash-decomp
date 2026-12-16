#include "paintsplash.h"

static void func_0257F044(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0257F044, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0231F5CC, temp_r3, arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0257F044, func_0257F044);
