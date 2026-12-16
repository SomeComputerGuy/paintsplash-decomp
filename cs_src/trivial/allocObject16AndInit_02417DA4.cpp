#include "paintsplash.h"

static u32 allocObject16AndInit_02417DA4(u32 self)
{
    PAINTSPLASH_FUNC(0x02417DA4, u32, self);
    u32 value = self;
    if (value == 0u) value = gabi::call<u32>(0x02413DAC, 0x10u);
    if (value != 0u) gabi::call<u32>(0x02417E40, value, 0u);
    return value;
}

VERIFY(0x02417DA4, allocObject16AndInit_02417DA4);
