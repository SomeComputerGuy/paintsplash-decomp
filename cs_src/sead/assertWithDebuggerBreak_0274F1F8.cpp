#include "paintsplash.h"

static const u32 kDebuggerBreakTrapAddr = 0x0274F214u;

static void assertWithDebuggerBreak_0274F1F8()
{
    PAINTSPLASH_FUNC(0x0274F1F8, void);
    if (gabi::call<u32>(0xC00046E8) == 0u) {
        gabi::call<void>(0xC0004718, 0x100B2CA8u, 0x43u, 0x100B2CA0u);
        return;
    }
    gabi::trap(kDebuggerBreakTrapAddr);
}

VERIFY(0x0274F1F8, assertWithDebuggerBreak_0274F1F8);
