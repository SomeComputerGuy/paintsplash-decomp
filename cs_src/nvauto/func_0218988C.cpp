#include "paintsplash.h"

static void func_0218988C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0218988C, void, arg0, arg1, arg2);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::load<f32>(0x1001DCA0u);
    if (arg2 != 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F0E4, 0x1001F0DC, 0x1001F0F4, gabi::load<s32>(0x10092A74u), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, 0x1001F110, gabi::load<f32>(0x1001F0D8u));
        return;
    }
    if (arg1 == 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0, 0x1001F0E4, 0x1001F0DC, gabi::load<s32>(0x10092A74u), 0, 0, 0, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, 0, gabi::load<f32>(0x1001F0D8u));
        return;
    }
    temp_r3 = gabi::call<s32>(0x0220330C, arg1);
    if (temp_r3 != 0) {
        gabi::call<void>(0x02633A30, arg0 + 0x288, 0x1001F0E4, 0x1001F0DC, gabi::load<s32>(temp_r3 + 0x24), gabi::load<s32>(0x10092A74u), 0, 0, -1, temp_f31);
        gabi::call<void>(0x02634568, arg0 + 0x288, 0x1001F104, 0x1001F0DC, gabi::load<s32>(temp_r3 + 0x2C), gabi::load<f32>(0x1001F0D8u));
    }
}

VERIFY(0x0218988C, func_0218988C);
