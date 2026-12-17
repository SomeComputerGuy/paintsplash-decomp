#include "paintsplash.h"

static s32 func_020EB070(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020EB070, s32, arg0);
    gabi::call<void>(0xC0004650, gabi::load<s32>(0x100B5F3Cu) + 0x23C);
    if ((s32)gabi::load<u8>(arg0 + 0x1914) != 0) {
        gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x23C);
        return -0x19;
    }
    gabi::store<u8>(arg0 + 0x1914, 1u);
    gabi::call<void>(0xC0004658, gabi::load<s32>(0x100B5F3Cu) + 0x23C);
    return 0;
}

VERIFY(0x020EB070, func_020EB070);
