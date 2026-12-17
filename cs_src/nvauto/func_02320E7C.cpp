#include "paintsplash.h"

static void func_02320E7C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02320E7C, void, arg0, arg1, arg2);
    u32 temp_r12;
    s32 temp_r0;
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x0231F088, arg0);
    temp_r0 = gabi::load<s32>(temp_r3 + 0x28); temp_r12 = temp_r3 + 0x28;
    if (arg1 != 0) {
        gabi::store<s32>(temp_r12, temp_r0 | arg2);
        return;
    }
    gabi::store<s32>(temp_r12, temp_r0 & ~arg2);
}

VERIFY(0x02320E7C, func_02320E7C);
