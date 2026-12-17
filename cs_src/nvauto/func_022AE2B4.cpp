#include "paintsplash.h"

static void func_022AE2B4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AE2B4, void, arg0);
    u32 temp_r0;

    temp_r0 = (u32)(gabi::load<s32>(arg0 + 8) - 1);
    gabi::call<void>(0x02413CFC, (f32)(f64)temp_r0);
}

VERIFY(0x022AE2B4, func_022AE2B4);
