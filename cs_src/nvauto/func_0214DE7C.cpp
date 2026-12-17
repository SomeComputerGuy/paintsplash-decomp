#include "paintsplash.h"

static void func_0214DE7C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214DE7C, void, arg0);
    s32 temp_r3;
    s32 temp_r4;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0) {
        if ((s32)gabi::load<u8>(arg0 + 2) == 0) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0);
        }
        temp_r3 = gabi::load<s32>(arg0 + 0x2EC);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02269184, temp_r3);
            gabi::call<s32>(0x022690E0, gabi::load<s32>(arg0 + 0x2EC));
            temp_r4 = gabi::load<s32>(arg0 + 0x2F8);
            if (temp_r4 >= 0) {
                gabi::call<s32>(0x02264584, gabi::load<s32>(arg0 + 0x2EC), temp_r4, gabi::load<f32>(arg0 + 0x2F4));
            }
            gabi::call<s32>(0x02269124, gabi::load<s32>(arg0 + 0x2EC));
            gabi::call<s32>(0x0226913C, gabi::load<s32>(arg0 + 0x2EC));
            gabi::call<s32>(0x02269154, gabi::load<s32>(arg0 + 0x2EC));
            gabi::call<s32>(0x0226919C, gabi::load<s32>(arg0 + 0x2EC));
        }
    }
}

VERIFY(0x0214DE7C, func_0214DE7C);
