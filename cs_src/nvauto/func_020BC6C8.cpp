#include "paintsplash.h"

static s32 func_020BC6C8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BC6C8, s32, arg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x11);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020B8254, arg0, 0, 0, 0));
        if ((s32)gabi::load<u8>(arg0 + 1) == 0) {
            gabi::call<s32>(0x020F95C0, temp_r3, gabi::call<s32>(0x020BDEBC, arg0, 1));
        }
    }
    return temp_r3;
}

VERIFY(0x020BC6C8, func_020BC6C8);
