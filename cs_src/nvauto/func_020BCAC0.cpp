#include "paintsplash.h"

static s32 func_020BCAC0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BCAC0, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x10);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020B7DF4, arg0, temp_r3);
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020B7BCC, arg0));
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDEBC, arg0, 1));
        }
    }
    return temp_r3;
}

VERIFY(0x020BCAC0, func_020BCAC0);
