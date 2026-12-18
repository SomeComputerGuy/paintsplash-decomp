#include "paintsplash.h"

static void func_0214DF20(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0214DF20, void, arg0);
    f32 temp_f3;
    s32 temp_r3;

    if ((s32)gabi::load<u8>(arg0 + 1) != 0 && ((temp_r3 = gabi::load<s32>(arg0 + 0x2EC)), temp_r3 == 0 == 0) && gabi::call<s32>(0x022691B4, temp_r3) != 0) {
        gabi::call<void>(0x02133720, arg0);
        gabi::call<void>(0x02133910, arg0);
        gabi::call<void>(0x0225CDF0, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xD4), gabi::load<f32>(arg0 + 0xD8), gabi::fadds_ppc(gabi::load<f32>(arg0 + 0xDC), (f32)(f64)gabi::load<s16>(arg0 + 0xD0)));
        gabi::call<void>(0x02262FE0, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xE0));
        gabi::call<void>(0x02263080, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xE4));
        gabi::call<void>(0x02263120, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xE8));
        gabi::call<void>(0x022631D0, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xEC));
        gabi::call<void>(0x022631FC, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xF0));
        gabi::call<void>(0x02263228, gabi::load<s32>(arg0 + 0x2EC), gabi::load<f32>(arg0 + 0xF4));
        if ((s32)gabi::load<u8>(arg0 + 0x1E8) != 0 && (s32)gabi::load<u8>(arg0 + 0x134) != 0) {
            gabi::call<void>(0x0225D57C, gabi::load<s32>(arg0 + 0x2EC));
            gabi::call<void>(0x0225FC34, gabi::load<s32>(arg0 + 0x2EC));
            return;
        }
        gabi::call<void>(0x0225D560, gabi::load<s32>(arg0 + 0x2EC));
        temp_f3 = gabi::load<f32>(0x1001A734u);
        gabi::call<void>(0x0225CDF0, gabi::load<s32>(arg0 + 0x2EC), temp_f3, gabi::load<f32>(0x1001A738u), temp_f3);
        gabi::call<void>(0x0225FC34, gabi::load<s32>(arg0 + 0x2EC));
    }
}

VERIFY(0x0214DF20, func_0214DF20);
