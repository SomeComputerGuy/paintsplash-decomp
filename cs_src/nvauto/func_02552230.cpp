#include "paintsplash.h"

static void func_02552230(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02552230, void, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
    if (temp_r3 != 0) {
        gabi::call<s32>(0x0226444C, temp_r3, arg0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02552230, func_02552230);
