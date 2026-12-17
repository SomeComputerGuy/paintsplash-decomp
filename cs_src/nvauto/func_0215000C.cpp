#include "paintsplash.h"

static void func_0215000C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0215000C, void, arg0);
    if ((s32)gabi::load<u8>(arg0 + 1) != 0 && ((s32)gabi::load<u8>(arg0 + 2) != 0 || (gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x34), arg0), (s32)gabi::load<u8>(arg0 + 2) == 0 == 0)) && (s32)gabi::load<u8>(arg0 + 0x301) != 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0xDC), arg0, 0) != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 4) + 0x6C), arg0, 0);
    }
}

VERIFY(0x0215000C, func_0215000C);
