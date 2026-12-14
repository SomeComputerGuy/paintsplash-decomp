#include "paintsplash.h"

struct Object025E8D84 {
    u8 _pad0xF8[0xF8];
    be<u32> mField0xF8;
    be<u32> mField0xFC;
    be<u8> mField0x100;
};

PAINTSPLASH_OFFSET(Object025E8D84, mField0xF8, 0xF8);
PAINTSPLASH_OFFSET(Object025E8D84, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Object025E8D84, mField0x100, 0x100);

static void clearTailFields_025E8D84(Object025E8D84* self)
{
    PAINTSPLASH_FUNC(0x025E8D84, void, self);
    self->mField0xF8 = 0u, self->mField0xFC = 0u, self->mField0x100 = 0u;
}

VERIFY(0x025E8D84, clearTailFields_025E8D84);
