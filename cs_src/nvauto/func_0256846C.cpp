#include "paintsplash.h"

static void func_0256846C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0256846C, void, arg0, arg1, arg2);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0);
    if (gabi::load<s32>(temp_r3 + 0xB2C) == 1 && temp_r3 != gabi::call<s32>(0x022ED048, gabi::load<s32>(0x100B5F00u))) {
        gabi::call<s32>(0x0212F17C, gabi::load<s32>(0x100B5F40u), arg1, arg2);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0256846C, func_0256846C);
