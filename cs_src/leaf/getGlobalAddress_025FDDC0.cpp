#include "paintsplash.h"

static u32 getGlobalAddress_025FDDC0()
{
    PAINTSPLASH_FUNC(0x025FDDC0, u32);
    return 0x1008BA8Cu;
}

VERIFY(0x025FDDC0, getGlobalAddress_025FDDC0);
