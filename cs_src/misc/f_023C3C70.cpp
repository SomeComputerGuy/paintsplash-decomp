#include "paintsplash.h"

static u32 run023C3C70(u32 self)
{
    PAINTSPLASH_FUNC(0x023C3C70, u32, self);
    u32 p = gabi::load<u32>(self + 8u);
    p = gabi::load<u32>(p + 4u);
    p = gabi::load<u32>(p);
    return gabi::load<u32>(p);
}

VERIFY(0x023C3C70, run023C3C70);
