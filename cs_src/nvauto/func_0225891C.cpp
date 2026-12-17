#include "paintsplash.h"

static void func_0225891C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225891C, void, arg0, arg1);
    s32 temp_r4;

    temp_r4 = gabi::load<s32>(arg0 + 0x14);
    if (temp_r4 == 0 || gabi::call<s32>(0x02258834, arg0, temp_r4) == 0) {
        gabi::call<void>(0x02258820, arg0, 0);
    }
    gabi::call<void>(0x0225886C, arg0, arg1);
}

VERIFY(0x0225891C, func_0225891C);
