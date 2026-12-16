#include "paintsplash.h"

static void callGlobalObject_0241406C(u32 self)
{
    PAINTSPLASH_FUNC(0x0241406C, void, self);
    if (self == 0) return;
    if (gabi::load<u32>(0x100B5EC0u) != 0) {
        gabi::call<void>(0x02415308, gabi::load<u32>(0x100B5EC0u), self);
    } else {
        gabi::call_ptr<void>(gabi::load<u32>(0xC1002000u), self);
    }
}

VERIFY(0x0241406C, callGlobalObject_0241406C);
