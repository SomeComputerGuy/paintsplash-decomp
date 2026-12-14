#include "paintsplash.h"

static u32 call0211E278WithGlobal10055D18_0249BE64(u32 self)
{
    PAINTSPLASH_FUNC(0x0249BE64, u32, self);
    return gabi::call<u32>(0x0211E278, self, 0x10055D18u);
}

VERIFY(0x0249BE64, call0211E278WithGlobal10055D18_0249BE64);
