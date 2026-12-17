#include "paintsplash.h"

static void func_0263A2A0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263A2A0, void, arg0, arg1);
    u32 var_r12;
    s32 var_ctr;
    u32 var_r7;

    gabi::call<void>(0xC00047C0, arg0 + 0x50);
    var_r12 = (u32)(arg1 - 4); var_ctr = 3; var_r7 = (u32)(arg0 - 4);
    do {
        gabi::store<s32>(var_r7 + 4, gabi::load<s32>(var_r12 + 4));
        gabi::store<s32>(var_r7 + 8, gabi::load<s32>(var_r12 + 8));
        var_r12 += 0xC;
        gabi::store<s32>(var_r7 + 0xC, gabi::load<s32>(var_r12));
        var_r7 += 0xC;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::call<void>(0xC0004738, arg0 + 0x50);
    gabi::call<void>(0xC0004790, arg0 + 0x2C);
}

VERIFY(0x0263A2A0, func_0263A2A0);
