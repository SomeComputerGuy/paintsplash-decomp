#include "paintsplash.h"

static u32 fn_0272A360(u32 self)
{
    PAINTSPLASH_FUNC(0x0272A360, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x0272A0E0, self);
    return 0;
}

VERIFY(0x0272A360, fn_0272A360);
