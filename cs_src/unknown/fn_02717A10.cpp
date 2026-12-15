#include "paintsplash.h"

static u32 fn_02717A10(u32 self)
{
    PAINTSPLASH_FUNC(0x02717A10, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x02717974, self);
    return 0;
}

VERIFY(0x02717A10, fn_02717A10);
