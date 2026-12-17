#include "paintsplash.h"

static s32 func_0255AF94(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0255AF94, s32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0226DBCC, arg0);
    if (gabi::call<s32>(0x022DB710, temp_r3) == 0) {
        return 0x10079C64;
    }
    return gabi::call<s32>(0x022DB710, temp_r3) + 0x40 + arg1 * 8;
}

VERIFY(0x0255AF94, func_0255AF94);
