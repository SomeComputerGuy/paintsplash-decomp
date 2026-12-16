#include "paintsplash.h"

static s32 func_020BCB48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BCB48, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x25);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020B7DF4, arg0, temp_r3);
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020B7BCC, arg0));
    }
    return temp_r3;
}

VERIFY(0x020BCB48, func_020BCB48);
