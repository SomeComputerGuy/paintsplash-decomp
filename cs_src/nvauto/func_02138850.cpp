#include "paintsplash.h"

static void func_02138850(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02138850, void, arg0);
    u32 var_r6;
    s32 temp_r3;
    s32 var_ctr;
    u32 var_r12;

    temp_r3 = gabi::call<s32>(0x021EC5D4, 0x10019190);
    if (temp_r3 != 0) {
        var_r6 = (u32)(temp_r3 - 4); var_ctr = 0x11; var_r12 = (u32)(arg0 + 0xC);
        do {
            gabi::store<s32>(var_r12 + 4, gabi::load<s32>(var_r6 + 4));
            gabi::store<s32>(var_r12 + 8, gabi::load<s32>(var_r6 + 8));
            gabi::store<s32>(var_r12 + 0xC, gabi::load<s32>(var_r6 + 0xC));
            var_r6 += 0x10;
            gabi::store<s32>(var_r12 + 0x10, gabi::load<s32>(var_r6));
            var_r12 += 0x10;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    gabi::store<s32>(arg0 + 0x1138, 0); gabi::store<s32>(arg0 + 0x113C, 0); gabi::store<s32>(arg0 + 0x1148, 0); gabi::store<s32>(arg0 + 0x114C, 0);
    gabi::call<void>(0x02130294, arg0);
}

VERIFY(0x02138850, func_02138850);
