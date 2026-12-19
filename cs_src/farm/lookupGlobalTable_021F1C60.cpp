#include "paintsplash.h"
#include "g_globals.h"

static u32 lookupGlobalTable_021F1C60(u32 index)
{
    PAINTSPLASH_FUNC(0x021F1C60, u32, index);
    u32 table = g_100B40F8.get();
    u32 entries = gabi::load<u32>(table + 0x04u);
    u32 entry = gabi::load<u32>(entries + (index << 2));
    u32 value = gabi::load<u32>(entry);
    return gabi::tail_ptr<u32>(0x021F0E24u, value);
}

VERIFY(0x021F1C60, lookupGlobalTable_021F1C60);
