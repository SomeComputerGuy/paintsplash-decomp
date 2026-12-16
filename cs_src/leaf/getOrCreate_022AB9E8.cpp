#include "paintsplash.h"

static u32 getOrCreate022AB9E8(u32 self)
{
    PAINTSPLASH_FUNC(0x022AB9E8, u32, self);
    u32 existing = gabi::call<u32>(0x02267BF0, self);
    if (existing != 0u)
        return existing;
    u32 created = gabi::call<u32>(0x02413DAC, 0x28u);
    u32 result = created;
    if (created != 0u)
        result = gabi::call<u32>(0x022A3F50, created);
    gabi::call<void>(0x02267B94, self, result);
    return result;
}

VERIFY(0x022AB9E8, getOrCreate022AB9E8);
