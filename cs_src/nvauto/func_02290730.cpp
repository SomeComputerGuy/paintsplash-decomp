#include "paintsplash.h"

static void func_02290730(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02290730, void, arg0, arg1);
    s32 temp_ret;
    u32 temp_retR4;

    if (gabi::load<s32>(arg0 + 0x808C) != 0) {
        temp_ret = gabi::call<s32>(0x02290720, arg0); temp_retR4 = gabi::cpu->r[4];
        gabi::call<void>(0x02291EB4, temp_ret + 0x1C8, (s32)temp_retR4, 0x2710);
    }
}

VERIFY(0x02290730, func_02290730);
