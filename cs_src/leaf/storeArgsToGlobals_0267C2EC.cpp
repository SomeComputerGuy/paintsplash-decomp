#include "paintsplash.h"

static void storeArgsToGlobals_0267C2EC(u32 value0, u32 value1)
{
    PAINTSPLASH_FUNC(0x0267C2EC, void, value0, value1);
    gabi::store<u32>(0x100B627Cu, value0), gabi::store<u32>(0x100B6280u, value1);
}

VERIFY(0x0267C2EC, storeArgsToGlobals_0267C2EC);
