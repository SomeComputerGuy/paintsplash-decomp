#include "paintsplash.h"

static void func_025A01B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x025A01B4, void, arg0, arg1, arg2, arg3);
    gabi::store<f32>(arg1, gabi::load<f32>(gabi::load<u32>(arg0 + 4) + 0x50));
    gabi::store<f32>(arg2, gabi::load<f32>(gabi::load<u32>(arg0 + 4) + 0x54));
    gabi::store<f32>(arg3, gabi::load<f32>(gabi::load<u32>(arg0 + 4) + 0x58));
}

VERIFY(0x025A01B4, func_025A01B4);
