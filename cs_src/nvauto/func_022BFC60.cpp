#include "paintsplash.h"

static void func_022BFC60(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022BFC60, void, arg0);
    if ((s32)gabi::load<u8>(gabi::load<u32>(0x100B5F40u) + 0x36) == 0) {
        gabi::store<s32>(gabi::load<u32>(arg0 + 0x1C) + 0x180, 0);
        gabi::call<s32>(0x023854BC, gabi::load<s32>(0x100B5EC8u), (s32)gabi::load<u32>(arg0 + 0x1C));
        gabi::call<s32>(0x02385428, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>(arg0 + 0x20));
    }
}

VERIFY(0x022BFC60, func_022BFC60);
