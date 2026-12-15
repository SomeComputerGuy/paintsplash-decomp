#include "paintsplash.h"

static u32 f_020195A0(u32 argR3, u32 argR4)
{
    PAINTSPLASH_FUNC(0x020195A0, u32, argR3, argR4);
    u32 ret = gabi::call<u32>(0x0211E630, argR4);
    if (argR3 < ret) {
        return gabi::call<u32>(0x0211E51C, argR4, argR3);
    }
    u32 tmp = gabi::call<u32>(0x0209E3CC, ret);
    u32 fn = gabi::load<u32>(gabi::load<u32>(tmp) + 0x10Cu);
    gabi::call_ptr<void>(fn, tmp, 0x100023ECu);
    return 0u;
}

VERIFY(0x020195A0, f_020195A0);
