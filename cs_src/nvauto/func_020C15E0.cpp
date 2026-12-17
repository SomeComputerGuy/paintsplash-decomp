#include "paintsplash.h"

static s32 func_020C15E0(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020C15E0, s32, arg0, arg1, arg2);
    gabi::call<s32>(0x020B7760, arg0);
    gabi::store<s32>(arg0 + 0xC, arg1);
    gabi::store<s8>(arg0 + 2, (s8)1);
    gabi::store<s32>(arg0 + 0x30, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(arg0 + 0x10, gabi::call<s32>(0x020C1324, arg0));
    if ((s32)gabi::load<u8>(arg0 + 1) != 0 || (s32)gabi::load<u8>(arg0) != 0) {
        return -1;
    }
    return 0;
}

VERIFY(0x020C15E0, func_020C15E0);
