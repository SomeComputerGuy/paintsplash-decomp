#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Self023171D8);

static u32 getField0x24FromInterior_023171D8(Self023171D8* self)
{
    PAINTSPLASH_FUNC(0x023171D8, u32, self);
    u32 found = gabi::call<u32>(0x02114D74, gabi::ea(self) + 0xFF0u);
    if (found == 0u) return 0u;
    u32 interior = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0xFF0u);
    return gabi::load<u32>(interior + 0x24u);
}

VERIFY(0x023171D8, getField0x24FromInterior_023171D8);
