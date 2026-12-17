#include "paintsplash.h"

static void func_0261412C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0261412C, void, arg0, arg1);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02130128, gabi::load<s32>(arg0 + 0x58), arg1);
    gabi::call<void>(0x024262FC, gabi::load<s32>(callRet0), 0);
    gabi::call<void>(0x02632344, gabi::load<s32>(arg0 + 0x54), 0x1008FEE8, 0, (f32)gabi::cpu->f[1].ps0);
    gabi::call<void>(0x02631824, gabi::load<s32>(arg0 + 0x54), 0x1008FEE8);
}

VERIFY(0x0261412C, func_0261412C);
