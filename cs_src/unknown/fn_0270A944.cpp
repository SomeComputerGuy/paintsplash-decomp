#include "paintsplash.h"

static u32 fn_0270A944(u32 self)
{
    PAINTSPLASH_FUNC(0x0270A944, u32, self);
    gabi::call<u32>(0x0270B1C0, self + 8u);
    return gabi::call<u32>(0x0270A938, self);
}

VERIFY(0x0270A944, fn_0270A944);
