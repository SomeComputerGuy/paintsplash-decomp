#include "paintsplash.h"
#include "g_globals.h"

static u32 getByteAtGlobalBasePlus0x8934_02573618()
{
    PAINTSPLASH_FUNC(0x02573618, u32);
    return gabi::load<u8>(g_100B5F20.get() + 0x8934);
}

VERIFY(0x02573618, getByteAtGlobalBasePlus0x8934_02573618);
