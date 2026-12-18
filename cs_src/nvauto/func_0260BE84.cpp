#include "paintsplash.h"

static void func_0260BE84(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260BE84, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::load<f32>(0x1008E588u);
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x48), 0, 0x1008E9F8, 0x1008E9F0, gabi::load<s32>(0x10092A74u), 0, 0, 0, temp_f31);
        return;
    }
    temp_r3 = gabi::call<s32>(0x022035BC, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, gabi::load<s32>(arg0 + 0x48), 0x1008E9F8, 0x1008E9F0, gabi::load<s32>(temp_r3 + 0x24), gabi::load<s32>(0x10092A74u), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, gabi::load<s32>(arg0 + 0x48), 0x1008EA08, 0x1008E9F0, gabi::load<s32>(temp_r3 + 0x2C), gabi::load<f32>(0x1008E9ECu));
    }
}

VERIFY(0x0260BE84, func_0260BE84);
