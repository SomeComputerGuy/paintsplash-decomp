#include "paintsplash.h"

struct LinkedHolder021A13B8 {
    u8 _pad0x00[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x04];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LinkedHolder021A13B8, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LinkedHolder021A13B8, mField0x24, 0x24);

static u32 resolveLinkedObject_021A13B8(LinkedHolder021A13B8* self)
{
    PAINTSPLASH_FUNC(0x021A13B8, u32, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->mField0x1C;
}

VERIFY(0x021A13B8, resolveLinkedObject_021A13B8);
