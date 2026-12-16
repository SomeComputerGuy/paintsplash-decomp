#include "paintsplash.h"

static void func_02152760(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02152760, void, arg0);
    f32 temp_f0;

    gabi::call<s32>(0x021302F0, arg0);
    gabi::store<s32>(arg0 + 0x26C, 1);
    temp_f0 = gabi::load<f32>(0x1001AE1Cu);
    gabi::store<f32>(arg0 + 0x11C, temp_f0);
    gabi::store<f32>(arg0 + 0x118, temp_f0);
    gabi::store<f32>(arg0 + 0x12C, gabi::load<f32>(0x1001AE20u));
    gabi::store<s32>(arg0 + 0x120, gabi::load<s32>(arg0 + 0x120) | 0x10000 | 2);
    gabi::store<f32>(arg0 + 0x114, temp_f0);
}

VERIFY(0x02152760, func_02152760);
