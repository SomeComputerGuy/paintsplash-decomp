#include "paintsplash.h"

static void func_02610C54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02610C54, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::load<f32>(0x1008F000u);
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0, 0x1008F9C8, 0x1008F9C0, gabi::load<s32>(0x10092A74u), 0, 0, 0, temp_f31);
        return;
    }
    temp_r3 = gabi::call<s32>(0x0220330C, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x54), 0x1008F9C8, 0x1008F9C0, gabi::load<s32>(temp_r3 + 0x24), gabi::load<s32>(0x10092A74u), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, gabi::load<s32>(arg0 + 0x54), 0x1008F9D8, 0x1008F9C0, gabi::load<s32>(temp_r3 + 0x2C), gabi::load<f32>(0x1008F9BCu));
    }
}

VERIFY(0x02610C54, func_02610C54);
