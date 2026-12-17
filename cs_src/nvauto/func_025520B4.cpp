#include "paintsplash.h"

static void func_025520B4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x025520B4, void, arg0, arg1, arg2);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x022D9420, gabi::load<s32>(0x100B5EF4u));
    if (temp_r3 != 0) {
        if (arg2 != 0) {
            gabi::call<s32>(0x0226444C, temp_r3, arg1);
        }
        gabi::call<s32>(0x02264204, temp_r3, gabi::call<s32>(0x0211E564, arg0), arg1, 0);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x025520B4, func_025520B4);
