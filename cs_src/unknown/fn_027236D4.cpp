#include "paintsplash.h"

static u32 fn_027236D4(u32 self)
{
    PAINTSPLASH_FUNC(0x027236D4, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x027233D4, self);
    return 0;
}

VERIFY(0x027236D4, fn_027236D4);
