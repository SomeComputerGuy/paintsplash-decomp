#include "paintsplash.h"

static void func_025BAD04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x025BAD04, void, arg0, arg1, arg2, arg3, arg4);
    gabi::store<f32>(arg2, gabi::load<f32>(arg1 + 4));
    gabi::store<f32>(arg3, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(arg4, gabi::load<f32>(arg1 + 0xC));
}

VERIFY(0x025BAD04, func_025BAD04);
