#include "paintsplash.h"
#include "g_globals.h"

static void func_02706538(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02706538, void, arg0, arg1);
    s32 temp_r3;

    if ((s32)g_100CE9E4.get() != 0) {
        gabi::call<void>(0xC00047D8, arg1, 0, arg0 * 2);
        gabi::call<void>(0xC0004640);
        return;
    }
    temp_r3 = gabi::call<s32>(0xC0004808, 3, 3);
    gabi::call<void>(0xC0004810, 3, 3, temp_r3 | 1);
    gabi::call<void>(0xC0004640);
    gabi::call<void>(0xC0004810, 3, 2, arg0);
    gabi::call<void>(0xC0004640);
    gabi::call<void>(0xC0004810, 3, 0, arg1);
    gabi::call<void>(0xC0004640);
    gabi::call<void>(0xC0004810, 3, 3, temp_r3);
    gabi::call<void>(0xC0004640);
}

VERIFY(0x02706538, func_02706538);
