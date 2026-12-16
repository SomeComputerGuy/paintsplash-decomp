#include "paintsplash.h"

static u32 lookupGlobalTable_021F6950(u32 index)
{
    PAINTSPLASH_FUNC(0x021F6950, u32, index);
    u32 table = gabi::load<u32>(0x100B40F8u);
    u32 entries = gabi::load<u32>(table + 0x14u);
    u32 entry = gabi::load<u32>(entries + (index << 2));
    u32 value = gabi::load<u32>(entry);
    return gabi::tail_ptr<u32>(0x021F0E24u, value);
}

VERIFY(0x021F6950, lookupGlobalTable_021F6950);
