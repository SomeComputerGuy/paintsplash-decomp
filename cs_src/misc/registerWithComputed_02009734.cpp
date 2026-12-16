#include "paintsplash.h"

static u32 registerWithComputed02009734(u32 self)
{
    PAINTSPLASH_FUNC(0x02009734, u32, self);
    u32 computed = gabi::call<u32>(0x020075F8, self);
    return gabi::call<u32>(0x02009368, self, 0u, computed, 1u);
}

VERIFY(0x02009734, registerWithComputed02009734);
