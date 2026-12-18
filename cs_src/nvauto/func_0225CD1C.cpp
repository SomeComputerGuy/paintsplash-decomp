#include "paintsplash.h"

static void func_0225CD1C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225CD1C, void, arg0, arg1);
    if (gabi::load<f32>(arg0 + 0x288) != gabi::load<f32>(arg1) || gabi::load<f32>(arg0 + 0x28C) != gabi::load<f32>(arg1 + 4) || gabi::load<f32>(arg0 + 0x290) != gabi::load<f32>(arg1 + 8)) {
        gabi::store<s8>(arg0 + 0x54A, (s8)1);
        gabi::store<s32>(arg0 + 0x524, (s32)(gabi::load<s32>(arg0 + 0x524) & 0xFFFFFFF7u));
        if (gabi::load<f32>(arg0 + 0x288) != gabi::load<f32>(arg1)) {
            gabi::call<void>(0x0225CCDC, arg0, 0);
        }
    }
    if (gabi::load<f32>(arg0 + 0x28C) != gabi::load<f32>(arg1 + 4)) {
        gabi::call<void>(0x0225CCDC, arg0, 1);
    }
    if (gabi::load<f32>(arg0 + 0x290) != gabi::load<f32>(arg1 + 8)) {
        gabi::call<void>(0x0225CCDC, arg0, 2);
    }
    gabi::store<f32>(arg0 + 0x288, gabi::load<f32>(arg1));
    gabi::store<f32>(arg0 + 0x290, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(arg0 + 0x28C, gabi::load<f32>(arg1 + 4));
}

VERIFY(0x0225CD1C, func_0225CD1C);
