#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self0267B670);

static void dispatchByChecks_0267B670(Self0267B670* self)
{
    PAINTSPLASH_FUNC(0x0267B670, void, self);
    s32 first = gabi::call<s32>(0x0267B650, self);
    if (first == 0) {
        s32 second = gabi::call<s32>(0x0267B660, (u32)first);
        if (second == 0)
            return;
    }
    u32 fn = gabi::load<u32>(0x10166C00u);
    gabi::tail_ptr<void>(fn, self);
}

VERIFY(0x0267B670, dispatchByChecks_0267B670);
