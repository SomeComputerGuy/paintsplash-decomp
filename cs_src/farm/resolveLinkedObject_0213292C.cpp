#include "paintsplash.h"

struct LinkedHolder0213292C {
    u8 _pad0x00[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x04];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(LinkedHolder0213292C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(LinkedHolder0213292C, mField0x24, 0x24);

static u32 resolveLinkedObject_0213292C(LinkedHolder0213292C* self)
{
    PAINTSPLASH_FUNC(0x0213292C, u32, self);
    if (self->mField0x24 < 0x10u) {
        return gabi::ea(self) + 0x0Cu;
    }
    return self->mField0x1C;
}

VERIFY(0x0213292C, resolveLinkedObject_0213292C);
