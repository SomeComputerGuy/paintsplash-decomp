#include "paintsplash.h"

static u32 getGlobalOrCreate()
{
    PAINTSPLASH_FUNC(0x0257EEFC, u32);

    u32 created = gabi::call<u32>(0x02323844u, gabi::load<u32>(0x100B5EF0u));
    u32 result = created != 0u ? gabi::call<u32>(0x023271F8u, created) : 0u;
    u32 obj = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(obj + 0x14u, 1u);
    return result;
}

VERIFY(0x0257EEFC, getGlobalOrCreate);
