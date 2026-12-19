#include "paintsplash.h"
#include "g_globals.h"

static void func_0259407C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0259407C, void, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r3;

    temp_r29 = gabi::call<s32>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x02658F0C, gabi::call<s32>(0x0265E8E0), temp_r29);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02661578, temp_r3, gabi::call<s32>(0x0211E564, arg1), arg2);
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0259407C, func_0259407C);
