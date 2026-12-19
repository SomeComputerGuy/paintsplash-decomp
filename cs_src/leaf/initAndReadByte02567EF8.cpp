#include "paintsplash.h"
#include "g_globals.h"

static u32 initAndReadByte02567EF8()
{
    PAINTSPLASH_FUNC(0x02567EF8, u32);
    u32 obj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(obj + 0x14u, 1u);
    u32 ptr = g_100B5F00.get();
    return gabi::load<u8>(ptr + 0x9Cu);
}

VERIFY(0x02567EF8, initAndReadByte02567EF8);
