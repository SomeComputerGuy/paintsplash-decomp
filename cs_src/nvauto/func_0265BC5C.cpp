#include "paintsplash.h"

static void func_0265BC5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0265BC5C, void, arg0, arg1);
    s32 temp_r3;

    gabi::call<s32>(0x02672DE8, gabi::load<s32>(arg0 + 0x34), 0);
    gabi::call<s32>(0x02657F68, arg0, 0, 1);
    temp_r3 = gabi::load<s32>(arg0 + 0x30);
    if (arg1 != 0) {
        gabi::call<s32>(0x0264DFEC, temp_r3);
        return;
    }
    gabi::call<s32>(0x0264E038, temp_r3);
}

VERIFY(0x0265BC5C, func_0265BC5C);
