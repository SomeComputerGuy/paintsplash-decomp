#include "paintsplash.h"

static u32 getNestedEntry0212C1EC(u32 self, u32 index, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0212C1EC, u32, self, index, arg5);
    u32 entry = self + 0x18u + index * 0x330u;
    u32 resolved = gabi::call<u32>(0x02124E40, entry + 0x18u, entry);
    return gabi::call<u32>(0x0212C1E4, resolved, arg5);
}

VERIFY(0x0212C1EC, getNestedEntry0212C1EC);
