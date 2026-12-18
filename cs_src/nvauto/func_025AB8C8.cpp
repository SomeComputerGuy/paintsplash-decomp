#include "paintsplash.h"

static void func_025AB8C8(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025AB8C8, void, arg0, arg1, farg0);
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02216228, arg1);
    if ((var_r3 == 0 || gabi::load<s32>(var_r3 + 0x24) == 0) && (((var_r3 = gabi::call<s32>(0x02216228, gabi::load<s32>(0x100B5F54u))), var_r3 == 0 != 0) || gabi::load<s32>(var_r3 + 0x24) == 0) && ((gabi::call<void>(0x025AB884, gabi::load<s32>(0x100B5F54u)), (var_r3 = gabi::call<s32>(0x02216228, (s32)gabi::cpu->r[3])), var_r3 == 0 != 0) || gabi::load<s32>(var_r3 + 0x24) == 0)) {
        gabi::call<void>(0x025A2EFC, gabi::load<f32>(0x1008789Cu));
        return;
    }
    gabi::call<void>(0x025BBD88, gabi::load<s32>(gabi::load<u32>(arg0 + 0xB0) + 0x378), var_r3, 1, farg0);
}

VERIFY(0x025AB8C8, func_025AB8C8);
