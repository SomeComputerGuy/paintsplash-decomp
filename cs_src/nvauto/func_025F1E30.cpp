#include "paintsplash.h"

static void func_025F1E30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025F1E30, void, arg0);
    f32 temp_f0;

    if (gabi::call<s32>(0x025A2B84) != 0) {
        temp_f0 = gabi::load<f32>(0x1008BB64u);
        gabi::store<s8>(arg0 + 0x104, (s8)0);
        gabi::store<s8>(arg0 + 0xF8, (s8)1);
        gabi::store<f32>(arg0 + 0xFC, temp_f0);
        gabi::store<s32>(arg0 + 0x100, 0);
        gabi::store<f32>(arg0 + 0x108, temp_f0);
    }
}

VERIFY(0x025F1E30, func_025F1E30);
