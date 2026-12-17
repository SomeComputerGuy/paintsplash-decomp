#include "paintsplash.h"

static void func_022C42B0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C42B0, void, arg0);
    gabi::store<s8>(arg0 + 0x983, (s8)0);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x974) + 0x1BC), arg0);
    gabi::call<s32>(0x02269360, arg0);
    gabi::call<s32>(0x022674BC, arg0);
    if ((s32)gabi::load<u8>(arg0 + 0xA44) == 0) {
        gabi::call<s32>(0x0225F9C4, arg0);
        gabi::call<s32>(0x0225FA54, arg0);
    }
    gabi::call<s32>(0x0225C7E8, gabi::call<s32>(0x022C4218, arg0), 0);
    gabi::call<s32>(0x022C424C, arg0);
    gabi::call<s32>(0x0225FB58, arg0);
}

VERIFY(0x022C42B0, func_022C42B0);
