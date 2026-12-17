#include "paintsplash.h"

static void func_023104E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023104E8, void, arg0);
    f32 temp_f1;
    s32 temp_r3;
    u32 temp_r31;

    temp_r3 = gabi::load<s32>(gabi::call<s32>(0x02306A78, arg0) + 0x8954);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x022F1900, temp_r3, 0x1003680C);
    }
    if (gabi::call<s32>(0x0230C358, gabi::call<s32>(0x02306AC4, arg0)) == 7) {
        temp_r31 = gabi::load<u32>(gabi::call<s32>(0x02306A78, arg0) + 0x8954 + 4);
        if (temp_r31 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r31 + 0x250) + 0x14), temp_r31);
            gabi::call<s32>(0x022F06D0, (s32)temp_r31);
        }
    }
    temp_f1 = gabi::load<f32>(0x10036804u);
    gabi::call<s32>(0x025A1B34, 0x10036818, 0x1003682C, 0, 0x21, temp_f1, temp_f1, gabi::load<f32>(0x10036808u));
}

VERIFY(0x023104E8, func_023104E8);
