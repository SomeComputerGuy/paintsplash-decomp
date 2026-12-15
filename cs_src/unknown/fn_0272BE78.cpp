#include "paintsplash.h"

static u32 fn_0272BE78(u32 self)
{
    PAINTSPLASH_FUNC(0x0272BE78, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x0272BB3C, self);
    return 0;
}

VERIFY(0x0272BE78, fn_0272BE78);
