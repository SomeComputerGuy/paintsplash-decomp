#include "paintsplash.h"

static u32 release026FBE54(u32 self)
{
    PAINTSPLASH_FUNC(0x026FBE54, u32, self);
    u32 pool = gabi::call<u32>(0x026F4314, self);
    return gabi::call<u32>(0x026F4500, pool, self);
}

VERIFY(0x026FBE54, release026FBE54);
