#include "paintsplash.h"

static u32 initAndReadByte02567EF8()
{
    PAINTSPLASH_FUNC(0x02567EF8, u32);
    u32 obj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
    u32 ptr = gabi::load<u32>(0x100B5F00u);
    return gabi::load<u8>(ptr + 0x9Cu);
}

VERIFY(0x02567EF8, initAndReadByte02567EF8);
