#include "paintsplash.h"

static s32 func_022C17A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C17A8, s32, arg0);
    s32 temp_r3;

    if (gabi::call<s32>(0x025DDDF4) & 2) {
        return 0;
    }
    temp_r3 = gabi::call<s32>(0x022C4C70, arg0, 1, 1);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022C4F40, arg0);
        return temp_r3;
    }
    gabi::call<s32>(0x022C4F84, arg0);
    return temp_r3;
}

VERIFY(0x022C17A8, func_022C17A8);
