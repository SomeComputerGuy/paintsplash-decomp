#include "paintsplash.h"

static void func_02138FB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02138FB8, void, arg0, arg1);
    u32 var_r8;
    s32 var_ctr;
    s32 var_r3;
    u32 var_r9;

    var_r3 = gabi::call<s32>(0x021EC5D4, arg1);
    if (var_r3 == 0) {
        var_r3 = gabi::call<s32>(0x021EC5D4, 0x100191B8);
    }
    var_r8 = (u32)(var_r3 - 4); var_ctr = 0x11; var_r9 = (u32)(arg0 + 0xC);
    do {
        gabi::store<s32>(var_r9 + 4, gabi::load<s32>(var_r8 + 4));
        gabi::store<s32>(var_r9 + 8, gabi::load<s32>(var_r8 + 8));
        gabi::store<s32>(var_r9 + 0xC, gabi::load<s32>(var_r8 + 0xC));
        var_r8 += 0x10;
        gabi::store<s32>(var_r9 + 0x10, gabi::load<s32>(var_r8));
        var_r9 += 0x10;
        var_ctr -= 1;
    } while (var_ctr != 0);
    gabi::call<void>(0x02138B88, arg0);
}

VERIFY(0x02138FB8, func_02138FB8);
