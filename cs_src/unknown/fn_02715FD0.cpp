#include "paintsplash.h"

static u32 fn_02715FD0(u32 self)
{
    PAINTSPLASH_FUNC(0x02715FD0, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x02715C8C, self);
    return 0;
}

VERIFY(0x02715FD0, fn_02715FD0);
