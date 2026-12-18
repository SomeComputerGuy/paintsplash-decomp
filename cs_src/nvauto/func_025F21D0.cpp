#include "paintsplash.h"

static void func_025F21D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025F21D0, void, arg0, arg1);
    f32 temp_f1;
    s32 temp_r3;
    s32 temp_r7;

    temp_r3 = gabi::load<s32>(arg0 + 0x58); temp_f1 = gabi::load<f32>(0x1008BB64u); temp_r7 = gabi::load<s32>(0x10092A74u);
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, temp_r3, 0, 0x1008C1DC, 0x1008C1D4, temp_r7, 0, 0, 0, temp_f1);
        gabi::call<void>(0x02634568, gabi::load<s32>(arg0 + 0x58), 0x1008C1EC, 0x1008C1D4, 0, gabi::load<f32>(0x1008C1D0u));
        return;
    }
    gabi::call<void>(0x02633A30, temp_r3, 0x1008C1DC, 0x1008C1D4, gabi::load<s32>(arg1 + 0x24), temp_r7, 0, 0, -1, temp_f1);
    gabi::call<void>(0x02634568, gabi::load<s32>(arg0 + 0x58), 0x1008C1EC, 0x1008C1D4, gabi::load<s32>(arg1 + 0x2C), gabi::load<f32>(0x1008C1D0u));
}

VERIFY(0x025F21D0, func_025F21D0);
