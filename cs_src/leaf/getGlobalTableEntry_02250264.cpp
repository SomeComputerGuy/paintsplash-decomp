#include "paintsplash.h"
#include "g_globals.h"

static u32 getGlobalTableEntry_02250264(u32 index)
{
    PAINTSPLASH_FUNC(0x02250264, u32, index);
    u32 table = g_100B4930.get();
    return gabi::load<u32>(table + (index << 2));
}

VERIFY(0x02250264, getGlobalTableEntry_02250264);
