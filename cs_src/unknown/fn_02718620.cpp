#include "paintsplash.h"

static u32 fn_02718620(u32 self)
{
    PAINTSPLASH_FUNC(0x02718620, u32, self);
    gabi::call<u32>(0x0270A0BC, self);
    gabi::call<u32>(0x02717F10, self);
    return 0;
}

VERIFY(0x02718620, fn_02718620);
