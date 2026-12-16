#include "paintsplash.h"

static void func_0211FF4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0211FF4C, void, arg0);
    f32 temp_f0;

    gabi::call<s32>(0x0211F67C, arg0);
    temp_f0 = gabi::load<f32>(0x1001659Cu);
    gabi::store<s32>(arg0 + 0x20, 0);
    gabi::store<f32>(arg0 + 0x28, temp_f0);
    gabi::store<f32>(arg0 + 0x24, temp_f0);
    gabi::store<s8>(arg0 + 0x2C, (s8)0);
    gabi::store<f32>(arg0 + 0x30, gabi::load<f32>(0x100165A0u));
}

VERIFY(0x0211FF4C, func_0211FF4C);
