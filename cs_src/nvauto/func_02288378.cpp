#include "paintsplash.h"

static void func_02288378(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02288378, void, arg0, arg1, arg2);
    gabi::call<s32>(0x021E1D10, arg1, arg0 + 0xC, arg0, arg2, gabi::load<f32>(arg1 + 0xC), gabi::load<f32>(arg1 + 0x10));
    gabi::store<f32>(arg2 + 4, -gabi::load<f32>(arg2 + 4));
    gabi::store<f32>(arg2, -gabi::load<f32>(arg2));
    gabi::store<f32>(arg2 + 8, -gabi::load<f32>(arg2 + 8));
}

VERIFY(0x02288378, func_02288378);
