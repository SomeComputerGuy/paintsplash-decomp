#include "paintsplash.h"

static void func_024506D0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x024506D0, void, arg0);
    u32 var_r0;
    s32 var_r3;
    u32 temp_r3;
    u32 var_r0_2;

    var_r3 = gabi::call<s32>(0x02413DAC, 0x10);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x02675AEC, var_r3);
    }
    var_r0 = gabi::load<u32>(arg0 + 0x40);
    if (var_r0 != (u32)var_r3) {
        gabi::call<s32>(0x02675BC0, (s32)var_r0, 3);
        var_r0 = (u32)var_r3;
        gabi::store<u32>(arg0 + 0x40, var_r0);
    }
    gabi::call<s32>(0x02675C10, (s32)var_r0);
    temp_r3 = (u32)gabi::call<s32>(0x0263CDB0, 0, gabi::load<s32>(gabi::load<u32>(arg0 + 0x40)));
    var_r0_2 = gabi::load<u32>(arg0 + 0x44);
    if (var_r0_2 != temp_r3) {
        gabi::call<s32>(0x0263CFA8, (s32)var_r0_2, 3);
        var_r0_2 = temp_r3;
        gabi::store<u32>(arg0 + 0x44, var_r0_2);
    }
    gabi::call<s32>(0x0263D2E4, (s32)var_r0_2);
    gabi::call<s32>(0x02676054, (s32)gabi::load<u32>(arg0 + 0x40));
}

VERIFY(0x024506D0, func_024506D0);
