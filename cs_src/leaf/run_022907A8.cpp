#include "paintsplash.h"

static u32 run_022907A8(u32 self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x022907A8, u32, self, arg2);
    if (gabi::load<u32>(self + 0x808Cu) == 0) return self;
    u32 inner = gabi::call<u32>(0x02290720u, self);
    return gabi::call<u32>(0x02291F7Cu, inner + 0x1C8u, arg2);
}

VERIFY(0x022907A8, run_022907A8);
