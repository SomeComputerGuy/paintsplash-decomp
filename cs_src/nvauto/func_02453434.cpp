#include "paintsplash.h"

static void func_02453434(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02453434, void, arg0, arg1, arg2);
    u32 temp_r3;

    if (arg2 != 0) {
        gabi::store<s32>(arg2 + 0xC, 0x1001634C);
        gabi::call<s32>(0x02114DE8, arg2);
        temp_r3 = (u32)gabi::call<s32>(0x02115618, arg2);
        gabi::store<s32>(temp_r3, arg0);
        gabi::store<s32>(temp_r3 + 4, arg1);
    }
}

VERIFY(0x02453434, func_02453434);
