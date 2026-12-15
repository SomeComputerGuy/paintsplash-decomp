#include "paintsplash.h"

struct EntryObj02387F14 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(EntryObj02387F14, mField0x18, 0x18);

static u32 getEntry_02387F14(EntryObj02387F14* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02387F14, u32, self, index);
    u32 holder = self->mField0x18;
    u32 limit = gabi::load<u16>(holder + 0x2Cu);
    if (!(index < limit)) {
        return 0;
    }
    u16 flags = gabi::load<u16>(holder + 4u); u32 base = gabi::load<u32>(holder + 0x10u); gabi::store<u16>(holder + 4u, flags | 0x10u);
    return base + index * 0x30u;
}

VERIFY(0x02387F14, getEntry_02387F14);
