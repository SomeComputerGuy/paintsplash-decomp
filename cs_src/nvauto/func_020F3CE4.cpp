#include "paintsplash.h"

static s32 func_020F3CE4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020F3CE4, s32, arg0, arg1);
    if (arg1 == 0) {
        return -1;
    }
    gabi::call<s32>(0x020F3CE4, arg0, gabi::load<s32>(arg1 + 4));
    gabi::call<s32>(0x020F3CE4, arg0, gabi::load<s32>(arg1 + 8));
    gabi::call_ptr<void>(gabi::load<u32>(0x100B3338u), arg1);
    gabi::store<s32>(arg0 + 0x1C, gabi::load<s32>(arg0 + 0x1C) - 1);
    return 0;
}

VERIFY(0x020F3CE4, func_020F3CE4);
