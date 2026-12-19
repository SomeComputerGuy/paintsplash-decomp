#include "paintsplash.h"
#include "Class_0215D880.h"

static u32 initObject0215D880(Class_0215D880* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x0215D880, u32, self, flag);
    u32 result = gabi::ea(self);
    if ((s32)gabi::ea(self) != 0) {
        gabi::store<u32>(gabi::ea(self) + 4u, 0x1001B78Cu);
        gabi::store<u32>(gabi::ea(self) + 0x1E0u, 0x1001B7FCu);
        gabi::call<void>(0x0215D724u, gabi::ea(self));
        result = gabi::call<u32>(0x02152548u, gabi::ea(self), 0u);
        if ((flag & 1u) != 0u)
            result = gabi::call<u32>(0x0241406Cu, gabi::ea(self));
    }
    return result;
}

VERIFY(0x0215D880, initObject0215D880);
