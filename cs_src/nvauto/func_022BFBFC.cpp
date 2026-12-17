#include "paintsplash.h"

static void func_022BFBFC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BFBFC, void, arg0);
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x02385598, gabi::load<s32>(0x100B5EC8u), 0x10030A6C);
    gabi::store<s32>(gabi::load<u32>(arg0 + 0x1C) + 0x180, callRet0);
    gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x20));
    gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x1C));
}

VERIFY(0x022BFBFC, func_022BFBFC);
