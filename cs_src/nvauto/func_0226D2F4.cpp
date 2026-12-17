#include "paintsplash.h"

static s32 func_0226D2F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0226D2F4, s32, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x0226D248, arg0);
    if (gabi::call<s32>(0x0226C1AC, arg0, arg2, arg3) != 0) {
        gabi::store<s32>(arg0 + 0x128, arg1);
        gabi::call<s32>(0x0238789C, arg1);
    }
    return gabi::load<s32>(arg0 + 0x128) != 0;
}

VERIFY(0x0226D2F4, func_0226D2F4);
