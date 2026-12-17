#include "paintsplash.h"

static void func_025A3174(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A3174, void, arg0, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02216228, arg0);
    if (temp_r3 == 0 || gabi::load<s32>(temp_r3 + 0x24) == 0) {
        gabi::call<s32>(0x025A2EFC, gabi::load<f32>(0x10087414u));
        return;
    }
    gabi::call<s32>(0x025BBD88, gabi::load<s32>(gabi::load<u32>(0x100B5F2Cu) + 0x378), temp_r3, 0, farg0);
}

VERIFY(0x025A3174, func_025A3174);
