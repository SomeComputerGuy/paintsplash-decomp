#include "paintsplash.h"

static void func_0212AFD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0212AFD4, void, arg0, arg1, arg2, arg3, farg0);
    s32 temp_r29;
    u32 temp_r3;

    temp_r29 = arg0 + 0x18 + arg1 * 0x330;
    gabi::call<void>(0x0212AD60, temp_r29);
    temp_r3 = (u32)gabi::call<s32>(0x021EC688, arg2);
    gabi::call<void>(0x0212ADE0, temp_r29, gabi::load<f32>(temp_r3 + 4), gabi::load<f32>(temp_r3 + 8), gabi::load<f32>(temp_r3 + 0xC));
    gabi::call<void>(0x0212ADF0, temp_r29, gabi::load<f32>(temp_r3 + 0x18));
    gabi::call<void>(0x0212ADF8, temp_r29, gabi::load<f32>(temp_r3 + 0x14));
    gabi::call<void>(0x0212AE00, temp_r29, gabi::load<f32>(temp_r3 + 0x10));
    gabi::call<void>(0x0212AE08, temp_r29, gabi::load<f32>(temp_r3 + 0x1C));
    gabi::call<void>(0x02124884, temp_r29, arg3, farg0);
    gabi::store<s32>(temp_r29 + 0xF4, 0x16);
    gabi::call<void>(0x0212A7C0, arg0, arg1, 0);
}

VERIFY(0x0212AFD4, func_0212AFD4);
