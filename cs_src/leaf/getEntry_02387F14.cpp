#include "paintsplash.h"
#include "Class_02387FA8.h"

static u32 getEntry_02387F14(Class_02387FA8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02387F14, u32, self, index);
    u32 holder = self->field_0x18;
    u32 limit = gabi::load<u16>(holder + 0x2Cu);
    if (!(index < limit)) {
        return 0;
    }
    u16 flags = gabi::load<u16>(holder + 4u); u32 base = gabi::load<u32>(holder + 0x10u); gabi::store<u16>(holder + 4u, flags | 0x10u);
    return base + index * 0x30u;
}

VERIFY(0x02387F14, getEntry_02387F14);
