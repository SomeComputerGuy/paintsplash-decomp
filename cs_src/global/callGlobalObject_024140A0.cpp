#include "paintsplash.h"

static void callGlobalObject_024140A0(u32 self)
{
    PAINTSPLASH_FUNC(0x024140A0, void, self);
    if (self == 0) return;
    if (gabi::load<u32>(0x100B5EC0u) != 0) {
        gabi::call<void>(0x02415308, gabi::load<u32>(0x100B5EC0u), self);
    } else {
        gabi::call_ptr<void>(gabi::load<u32>(0xC1002000u), self);
    }
}

VERIFY(0x024140A0, callGlobalObject_024140A0);
