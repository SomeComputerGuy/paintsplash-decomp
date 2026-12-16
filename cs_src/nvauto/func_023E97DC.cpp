#include "paintsplash.h"

static void func_023E97DC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023E97DC, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02342108, gabi::call<s32>(0x02342998, arg1 + 0x2B8, gabi::load<s32>(arg0), 1), arg2, gabi::load<s32>(arg0 + 8), gabi::load<f32>(0x100412E0u));
}

VERIFY(0x023E97DC, func_023E97DC);
