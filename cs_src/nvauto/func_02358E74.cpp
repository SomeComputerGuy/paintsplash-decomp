#include "paintsplash.h"

static void func_02358E74(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02358E74, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02342108, gabi::call<s32>(0x02342998, arg1, 0x100395A0, 1), arg2, arg0, gabi::load<f32>(0x1003958Cu));
    gabi::call<s32>(0x02342108, gabi::call<s32>(0x02342998, arg1, 0x100395AC, 1), arg2, arg0 + 4, gabi::load<f32>(0x10039590u));
    gabi::call<s32>(0x02342108, gabi::call<s32>(0x02342998, arg1, 0x10039598, 1), arg2, arg0 + 8, gabi::load<f32>(0x10039594u));
}

VERIFY(0x02358E74, func_02358E74);
