#include "paintsplash.h"

static void func_02449654(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02449654, void, arg0, arg1);
    u32 var_r10;
    s32 var_ctr;
    u32 var_r12;

    if ((u32)arg1 != (u32)arg0) {
        var_r10 = (u32)(arg1 - 4); var_ctr = 3; var_r12 = (u32)(arg0 - 4);
        do {
            gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r10 + 4));
            gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r10 + 8));
            gabi::store<s32>(var_r12 + 0xC, gabi::load<s32>(var_r10 + 0xC));
            var_r10 += 0x10;
            gabi::store<s32>(var_r12 + 0x10, gabi::load<s32>(var_r10));
            var_r12 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02449654, func_02449654);
