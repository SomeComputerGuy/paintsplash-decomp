#include "paintsplash.h"

static void func_02582C6C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02582C6C, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02611510);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02612E88, temp_r3, arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02582C6C, func_02582C6C);
