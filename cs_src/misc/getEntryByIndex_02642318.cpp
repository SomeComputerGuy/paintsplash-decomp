#include "paintsplash.h"

static u32 getEntryByIndex02642318(u32 index)
{
    PAINTSPLASH_FUNC(0x02642318, u32, index);
    u32 base = gabi::call<u32>(0x026422B0);
    return base + index * 0x1Cu;
}

VERIFY(0x02642318, getEntryByIndex02642318);
