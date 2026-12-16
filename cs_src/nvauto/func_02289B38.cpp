#include "paintsplash.h"

static void func_02289B38(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02289B38, void, arg0, arg1, arg2, arg3);
    u32 temp_r3;

    temp_r3 = gabi::load<u32>(arg2 + 0x54);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x5C), temp_r3, arg2, arg1 + 4);
    gabi::store<f32>(arg3 + 8, -gabi::load<f32>(arg3 + 8));
    gabi::store<f32>(arg3 + 4, -gabi::load<f32>(arg3 + 4));
    gabi::store<f32>(arg3 + 0xC, -gabi::load<f32>(arg3 + 0xC));
}

VERIFY(0x02289B38, func_02289B38);
