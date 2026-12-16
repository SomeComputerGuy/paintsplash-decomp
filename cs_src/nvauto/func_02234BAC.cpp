#include "paintsplash.h"

static void func_02234BAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02234BAC, void, arg0);
    s32 temp_r4;

    temp_r4 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r4 != 0) {
        gabi::call<s32>(0x025E090C, gabi::load<s32>(0x100B5EC4u), temp_r4);
    }
    gabi::store<s32>(arg0 + 0x14, 0);
}

VERIFY(0x02234BAC, func_02234BAC);
